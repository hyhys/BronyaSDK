#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define HAGAFPDHLCK_SECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17626030)
#define HAGAFPDHLCK_SECTION_GET_BOUNDSBOX_OFFSET UNITYSDK_OFFSET(0x176254E0)
#define HAGAFPDHLCK_SECTION_LDJOPFFEMDP_OFFSET UNITYSDK_OFFSET(0x17626050)
#define HAGAFPDHLCK_SECTION_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x17626150)

namespace offsets {
struct HAGAFPDHLCK__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76986u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ifAutoConnectEnd = 0x10u;
    static constexpr ::std::size_t kField_SectionPoints = 0x18u;
    static constexpr ::std::size_t kField_m_BoundsBox = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17626030u;
    static constexpr ::std::uintptr_t kRva_get_BoundsBox = 0x176254E0u;
    static constexpr ::std::uintptr_t kRva_LDJOPFFEMDP = 0x17626050u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x17626150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGAFPDHLCK__Section_TypeDefinitionIndex = 76986u;
#pragma pack(push, 1)
class HAGAFPDHLCK__Section : public ::Il2CppObject {
public:
    ::System::Boolean ifAutoConnectEnd; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::HAGAFPDHLCK__SectionPoint>* SectionPoints; // 0x18
    ::UnityEngine::Rect m_BoundsBox; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17626030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_SECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_SECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoundsBox = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundsBox { static constexpr ::std::uintptr_t rva = 0x176254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundsBox"; using Fn = Fn_get_BoundsBox; };
    ::UnityEngine::Rect get_BoundsBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_SECTION_GET_BOUNDSBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_SECTION_GET_BOUNDSBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDJOPFFEMDP = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_LDJOPFFEMDP { static constexpr ::std::uintptr_t rva = 0x17626050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJOPFFEMDP"; using Fn = Fn_LDJOPFFEMDP; };
    ::UnityEngine::Rect LDJOPFFEMDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_SECTION_LDJOPFFEMDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_SECTION_LDJOPFFEMDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::HAGAFPDHLCK__Section* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x17626150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::HAGAFPDHLCK__Section* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGAFPDHLCK_SECTION_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAGAFPDHLCK__Section* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGAFPDHLCK_SECTION_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGAFPDHLCK__Section) == 0x30, "HAGAFPDHLCK__Section size mismatch");
static_assert(offsetof(HAGAFPDHLCK__Section, ifAutoConnectEnd) == 0x10, "HAGAFPDHLCK__Section.ifAutoConnectEnd offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__Section, SectionPoints) == 0x18, "HAGAFPDHLCK__Section.SectionPoints offset mismatch");
static_assert(offsetof(HAGAFPDHLCK__Section, m_BoundsBox) == 0x20, "HAGAFPDHLCK__Section.m_BoundsBox offset mismatch");
UNITYSDK_DIAG_POP
