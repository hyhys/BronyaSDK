#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define NFKCKIAINPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC19310)
#define NFKCKIAINPM_MLPIEIDOCFK_OFFSET UNITYSDK_OFFSET(0xCC19320)

namespace offsets {
struct NFKCKIAINPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC19310u;
    static constexpr ::std::uintptr_t kRva_MLPIEIDOCFK = 0xCC19320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFKCKIAINPM_TypeDefinitionIndex = 67820u;
#pragma pack(push, 1)
class NFKCKIAINPM : public ::RPG::Client::GridFightGameModifier {
public:
    using u_u_c_u_DisplayClass1_0 = ::NFKCKIAINPM__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC19310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKCKIAINPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKCKIAINPM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLPIEIDOCFK = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLPIEIDOCFK { static constexpr ::std::uintptr_t rva = 0xCC19320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPIEIDOCFK"; using Fn = Fn_MLPIEIDOCFK; };
    ::System::Boolean MLPIEIDOCFK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFKCKIAINPM_MLPIEIDOCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFKCKIAINPM_MLPIEIDOCFK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFKCKIAINPM) == 0x28, "NFKCKIAINPM size mismatch");
UNITYSDK_DIAG_POP
