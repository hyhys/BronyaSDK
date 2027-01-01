#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCIJCKCMMHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8AD10)
#define OCIJCKCMMHD_DNHLOGAJIGN_OFFSET UNITYSDK_OFFSET(0xCE8AC70)

namespace offsets {
struct OCIJCKCMMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71475u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABJNFEEIML = 0x10u;
    static constexpr ::std::size_t kField_CMLIGBGANML = 0x18u;
    static constexpr ::std::size_t kField_EKBHGEBNHHL = 0x20u;
    static constexpr ::std::size_t kField_OAKGNPDJPBE = 0x28u;
    static constexpr ::std::size_t kField_JPAGHLAGBKH = 0x30u;
    static constexpr ::std::size_t kField_KFOOOGCIFAE = 0x38u;
    static constexpr ::std::size_t kField_NOFHFOLALEI = 0x40u;
    static constexpr ::std::uint32_t kStatic_BONBDEKAPKG = 0x56700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8AD10u;
    static constexpr ::std::uintptr_t kRva_DNHLOGAJIGN = 0xCE8AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCIJCKCMMHD_TypeDefinitionIndex = 71475u;
#pragma pack(push, 1)
class OCIJCKCMMHD : public ::Il2CppObject {
public:
    ::System::String* EABJNFEEIML; // 0x10
    ::UnityEngine::GUIContent* CMLIGBGANML; // 0x18
    ::UnityEngine::GUIStyle* EKBHGEBNHHL; // 0x20
    ::System::String* OAKGNPDJPBE; // 0x28
    ::UnityEngine::GUIStyle* JPAGHLAGBKH; // 0x30
    ::UnityEngine::GUIStyle* KFOOOGCIFAE; // 0x38
    ::System::Int32 NOFHFOLALEI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OCIJCKCMMHD** StaticGet_BONBDEKAPKG() noexcept {
        return reinterpret_cast<::OCIJCKCMMHD**>(::Il2CppClass::GetStaticFieldFromIndex(OCIJCKCMMHD_TypeDefinitionIndex, 0x56700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIJCKCMMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIJCKCMMHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNHLOGAJIGN = ::OCIJCKCMMHD* (*)(const ::MethodInfo*);
    struct Hook_DNHLOGAJIGN { static constexpr ::std::uintptr_t rva = 0xCE8AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHLOGAJIGN"; using Fn = Fn_DNHLOGAJIGN; };
    static ::OCIJCKCMMHD* DNHLOGAJIGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIJCKCMMHD_DNHLOGAJIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCIJCKCMMHD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIJCKCMMHD_DNHLOGAJIGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCIJCKCMMHD) == 0x48, "OCIJCKCMMHD size mismatch");
static_assert(offsetof(OCIJCKCMMHD, EABJNFEEIML) == 0x10, "OCIJCKCMMHD.EABJNFEEIML offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, CMLIGBGANML) == 0x18, "OCIJCKCMMHD.CMLIGBGANML offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, EKBHGEBNHHL) == 0x20, "OCIJCKCMMHD.EKBHGEBNHHL offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, OAKGNPDJPBE) == 0x28, "OCIJCKCMMHD.OAKGNPDJPBE offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, JPAGHLAGBKH) == 0x30, "OCIJCKCMMHD.JPAGHLAGBKH offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, KFOOOGCIFAE) == 0x38, "OCIJCKCMMHD.KFOOOGCIFAE offset mismatch");
static_assert(offsetof(OCIJCKCMMHD, NOFHFOLALEI) == 0x40, "OCIJCKCMMHD.NOFHFOLALEI offset mismatch");
UNITYSDK_DIAG_POP
