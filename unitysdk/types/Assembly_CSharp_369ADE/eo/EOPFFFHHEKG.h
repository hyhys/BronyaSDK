#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define EOPFFFHHEKG_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB5820)
#define EOPFFFHHEKG_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0x16FB5830)

namespace offsets {
struct EOPFFFHHEKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67837u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB5820u;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0x16FB5830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOPFFFHHEKG_TypeDefinitionIndex = 67837u;
#pragma pack(push, 1)
class EOPFFFHHEKG : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFFFHHEKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFFFHHEKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0x16FB5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFFFHHEKG_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFFFHHEKG_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOPFFFHHEKG) == 0x28, "EOPFFFHHEKG size mismatch");
UNITYSDK_DIAG_POP
