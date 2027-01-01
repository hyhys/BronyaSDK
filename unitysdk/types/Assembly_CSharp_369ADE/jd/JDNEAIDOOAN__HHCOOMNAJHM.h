#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_HHCOOMNAJHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC01DD90)
#define JDNEAIDOOAN_HHCOOMNAJHM_GET_REGION_OFFSET UNITYSDK_OFFSET(0xC03A3F0)
#define JDNEAIDOOAN_HHCOOMNAJHM_GET_ACCEPTEDSIZE_OFFSET UNITYSDK_OFFSET(0xC03A400)
#define JDNEAIDOOAN_HHCOOMNAJHM_SET_ACCEPTEDSIZE_OFFSET UNITYSDK_OFFSET(0xC03A420)
#define JDNEAIDOOAN_HHCOOMNAJHM_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC01E140)

namespace offsets {
struct JDNEAIDOOAN__HHCOOMNAJHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50859u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJLHOKMKCCH = 0x10u;
    static constexpr ::std::size_t kField_m_Region_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_COKOLPGMBFP = 0x20u;
    static constexpr ::std::size_t kField_m_AcceptedSize_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC01DD90u;
    static constexpr ::std::uintptr_t kRva_get_Region = 0xC03A3F0u;
    static constexpr ::std::uintptr_t kRva_get_AcceptedSize = 0xC03A400u;
    static constexpr ::std::uintptr_t kRva_set_AcceptedSize = 0xC03A420u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC01E140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__HHCOOMNAJHM_TypeDefinitionIndex = 50859u;
#pragma pack(push, 1)
class JDNEAIDOOAN__HHCOOMNAJHM : public ::Il2CppObject {
public:
    ::JDNEAIDOOAN__CFMLKGJMKBN* PJLHOKMKCCH; // 0x10
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* m_Region_k_u_BackingField; // 0x18
    ::HGGENLBDAPM* COKOLPGMBFP; // 0x20
    ::UnityEngine::Vector3 m_AcceptedSize_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC01DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHCOOMNAJHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHCOOMNAJHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Region = ::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Region { static constexpr ::std::uintptr_t rva = 0xC03A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Region"; using Fn = Fn_get_Region; };
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* get_Region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHCOOMNAJHM_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHCOOMNAJHM_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AcceptedSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcceptedSize { static constexpr ::std::uintptr_t rva = 0xC03A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcceptedSize"; using Fn = Fn_get_AcceptedSize; };
    ::UnityEngine::Vector3 get_AcceptedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHCOOMNAJHM_GET_ACCEPTEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHCOOMNAJHM_GET_ACCEPTEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcceptedSize = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_AcceptedSize { static constexpr ::std::uintptr_t rva = 0xC03A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcceptedSize"; using Fn = Fn_set_AcceptedSize; };
    ::System::Void set_AcceptedSize(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHCOOMNAJHM_SET_ACCEPTEDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHCOOMNAJHM_SET_ACCEPTEDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC01E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::UnityEngine::Vector3 a1, ::HGGENLBDAPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHCOOMNAJHM_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHCOOMNAJHM_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__HHCOOMNAJHM) == 0x38, "JDNEAIDOOAN__HHCOOMNAJHM size mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHCOOMNAJHM, PJLHOKMKCCH) == 0x10, "JDNEAIDOOAN__HHCOOMNAJHM.PJLHOKMKCCH offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHCOOMNAJHM, m_Region_k_u_BackingField) == 0x18, "JDNEAIDOOAN__HHCOOMNAJHM.m_Region_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHCOOMNAJHM, COKOLPGMBFP) == 0x20, "JDNEAIDOOAN__HHCOOMNAJHM.COKOLPGMBFP offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHCOOMNAJHM, m_AcceptedSize_k_u_BackingField) == 0x28, "JDNEAIDOOAN__HHCOOMNAJHM.m_AcceptedSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
