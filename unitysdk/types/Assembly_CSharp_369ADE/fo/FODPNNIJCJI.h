#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jb/JBFFCBPMKEF.h"

#define FODPNNIJCJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1730FF60)
#define FODPNNIJCJI_GDEJIHHKNBI_OFFSET UNITYSDK_OFFSET(0x1730FCB0)
#define FODPNNIJCJI_CMEAAFAOMNJ_OFFSET UNITYSDK_OFFSET(0x1730FD20)

namespace offsets {
struct FODPNNIJCJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59921u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730FF60u;
    static constexpr ::std::uintptr_t kRva_GDEJIHHKNBI = 0x1730FCB0u;
    static constexpr ::std::uintptr_t kRva_CMEAAFAOMNJ = 0x1730FD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FODPNNIJCJI_TypeDefinitionIndex = 59921u;
#pragma pack(push, 1)
class FODPNNIJCJI : public ::JBFFCBPMKEF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODPNNIJCJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODPNNIJCJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDEJIHHKNBI = ::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*);
    struct Hook_GDEJIHHKNBI { static constexpr ::std::uintptr_t rva = 0x1730FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEJIHHKNBI"; using Fn = Fn_GDEJIHHKNBI; };
    ::System::Void GDEJIHHKNBI(::ENEIHJJPNPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODPNNIJCJI_GDEJIHHKNBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODPNNIJCJI_GDEJIHHKNBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMEAAFAOMNJ = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_CMEAAFAOMNJ { static constexpr ::std::uintptr_t rva = 0x1730FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEAAFAOMNJ"; using Fn = Fn_CMEAAFAOMNJ; };
    ::System::Void CMEAAFAOMNJ(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODPNNIJCJI_CMEAAFAOMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODPNNIJCJI_CMEAAFAOMNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FODPNNIJCJI) == 0x70, "FODPNNIJCJI size mismatch");
UNITYSDK_DIAG_POP
