#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDNEAIDOOAN__JHKJDDMBFKK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_HHEGIEHBJHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC037E40)
#define JDNEAIDOOAN_HHEGIEHBJHB_GET_REGION_OFFSET UNITYSDK_OFFSET(0xC03A430)
#define JDNEAIDOOAN_HHEGIEHBJHB_GET_ACCEPTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xC03A440)
#define JDNEAIDOOAN_HHEGIEHBJHB_SET_ACCEPTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xC03A460)
#define JDNEAIDOOAN_HHEGIEHBJHB_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC038910)

namespace offsets {
struct JDNEAIDOOAN__HHEGIEHBJHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50860u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Region_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PJLHOKMKCCH = 0x18u;
    static constexpr ::std::size_t kField_COKOLPGMBFP = 0x20u;
    static constexpr ::std::size_t kField_m_AcceptedPosition_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC037E40u;
    static constexpr ::std::uintptr_t kRva_get_Region = 0xC03A430u;
    static constexpr ::std::uintptr_t kRva_get_AcceptedPosition = 0xC03A440u;
    static constexpr ::std::uintptr_t kRva_set_AcceptedPosition = 0xC03A460u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC038910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__HHEGIEHBJHB_TypeDefinitionIndex = 50860u;
#pragma pack(push, 1)
class JDNEAIDOOAN__HHEGIEHBJHB : public ::Il2CppObject {
public:
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* m_Region_k_u_BackingField; // 0x10
    ::JDNEAIDOOAN__CFMLKGJMKBN* PJLHOKMKCCH; // 0x18
    ::HGGENLBDAPM* COKOLPGMBFP; // 0x20
    ::UnityEngine::Vector3 m_AcceptedPosition_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC037E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHEGIEHBJHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHEGIEHBJHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Region = ::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Region { static constexpr ::std::uintptr_t rva = 0xC03A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Region"; using Fn = Fn_get_Region; };
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* get_Region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHEGIEHBJHB_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHEGIEHBJHB_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AcceptedPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcceptedPosition { static constexpr ::std::uintptr_t rva = 0xC03A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcceptedPosition"; using Fn = Fn_get_AcceptedPosition; };
    ::UnityEngine::Vector3 get_AcceptedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHEGIEHBJHB_GET_ACCEPTEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHEGIEHBJHB_GET_ACCEPTEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcceptedPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_AcceptedPosition { static constexpr ::std::uintptr_t rva = 0xC03A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcceptedPosition"; using Fn = Fn_set_AcceptedPosition; };
    ::System::Void set_AcceptedPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHEGIEHBJHB_SET_ACCEPTEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHEGIEHBJHB_SET_ACCEPTEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::JDNEAIDOOAN__JHKJDDMBFKK, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC038910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::JDNEAIDOOAN__JHKJDDMBFKK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_HHEGIEHBJHB_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDNEAIDOOAN__JHKJDDMBFKK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_HHEGIEHBJHB_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__HHEGIEHBJHB) == 0x38, "JDNEAIDOOAN__HHEGIEHBJHB size mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHEGIEHBJHB, m_Region_k_u_BackingField) == 0x10, "JDNEAIDOOAN__HHEGIEHBJHB.m_Region_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHEGIEHBJHB, PJLHOKMKCCH) == 0x18, "JDNEAIDOOAN__HHEGIEHBJHB.PJLHOKMKCCH offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHEGIEHBJHB, COKOLPGMBFP) == 0x20, "JDNEAIDOOAN__HHEGIEHBJHB.COKOLPGMBFP offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__HHEGIEHBJHB, m_AcceptedPosition_k_u_BackingField) == 0x28, "JDNEAIDOOAN__HHEGIEHBJHB.m_AcceptedPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
