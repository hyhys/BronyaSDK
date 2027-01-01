#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define CJALJOFPNEB_CTOR_OFFSET UNITYSDK_OFFSET(0xE5653F0)
#define CJALJOFPNEB_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0xE565400)
#define CJALJOFPNEB_OMOMKODHLNO_OFFSET UNITYSDK_OFFSET(0xE5654A0)

namespace offsets {
struct CJALJOFPNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5653F0u;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0xE565400u;
    static constexpr ::std::uintptr_t kRva_OMOMKODHLNO = 0xE5654A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJALJOFPNEB_TypeDefinitionIndex = 67826u;
#pragma pack(push, 1)
class CJALJOFPNEB : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJALJOFPNEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJALJOFPNEB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0xE565400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJALJOFPNEB_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJALJOFPNEB_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMOMKODHLNO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMOMKODHLNO { static constexpr ::std::uintptr_t rva = 0xE5654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMOMKODHLNO"; using Fn = Fn_OMOMKODHLNO; };
    ::System::UInt32 OMOMKODHLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJALJOFPNEB_OMOMKODHLNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJALJOFPNEB_OMOMKODHLNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJALJOFPNEB) == 0x28, "CJALJOFPNEB size mismatch");
UNITYSDK_DIAG_POP
