#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define EPFGADLHECN_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FBC9B0)
#define EPFGADLHECN_AFEHEFFABFF_OFFSET UNITYSDK_OFFSET(0x1670)
#define EPFGADLHECN_IHEOMJHJIEM_OFFSET UNITYSDK_OFFSET(0x3071260)
#define EPFGADLHECN_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x30712E0)
#define EPFGADLHECN_ACBKJIMJAEA_OFFSET UNITYSDK_OFFSET(0x3071300)
#define EPFGADLHECN_BANHENIHKAH_OFFSET UNITYSDK_OFFSET(0x3071370)
#define EPFGADLHECN_IKLDNENPLDN_OFFSET UNITYSDK_OFFSET(0x30713B0)
#define EPFGADLHECN_IIAPHGMLBPI_OFFSET UNITYSDK_OFFSET(0x16FBC060)
#define EPFGADLHECN_EQUALS_OFFSET UNITYSDK_OFFSET(0x30713F0)
#define EPFGADLHECN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30714A0)
#define EPFGADLHECN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30714B0)

namespace offsets {
struct EPFGADLHECN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x0u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0xCu;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x14440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FBC9B0u;
    static constexpr ::std::uintptr_t kRva_AFEHEFFABFF = 0x1670u;
    static constexpr ::std::uintptr_t kRva_IHEOMJHJIEM = 0x3071260u;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x30712E0u;
    static constexpr ::std::uintptr_t kRva_ACBKJIMJAEA = 0x3071300u;
    static constexpr ::std::uintptr_t kRva_BANHENIHKAH = 0x3071370u;
    static constexpr ::std::uintptr_t kRva_IKLDNENPLDN = 0x30713B0u;
    static constexpr ::std::uintptr_t kRva_IIAPHGMLBPI = 0x16FBC060u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30713F0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30714A0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30714B0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPFGADLHECN_TypeDefinitionIndex = 54274u;
#pragma pack(push, 1)
struct EPFGADLHECN {
    ::UnityEngine::Vector3Int JFAGECNFHJL; // 0x0
    ::UnityEngine::Vector3Int OGPDIJFMIHM; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EPFGADLHECN* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::EPFGADLHECN*>(::Il2CppClass::GetStaticFieldFromIndex(EPFGADLHECN_TypeDefinitionIndex, 0x14440u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FBC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AFEHEFFABFF = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_AFEHEFFABFF { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEHEFFABFF"; using Fn = Fn_AFEHEFFABFF; };
    ::UnityEngine::Vector3Int AFEHEFFABFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_AFEHEFFABFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_AFEHEFFABFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEOMJHJIEM = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_IHEOMJHJIEM { static constexpr ::std::uintptr_t rva = 0x3071260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEOMJHJIEM"; using Fn = Fn_IHEOMJHJIEM; };
    ::UnityEngine::Vector3Int IHEOMJHJIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_IHEOMJHJIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_IHEOMJHJIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOENEIANFA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x30712E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::UnityEngine::Vector3 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACBKJIMJAEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACBKJIMJAEA { static constexpr ::std::uintptr_t rva = 0x3071300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACBKJIMJAEA"; using Fn = Fn_ACBKJIMJAEA; };
    ::System::Boolean ACBKJIMJAEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_ACBKJIMJAEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_ACBKJIMJAEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BANHENIHKAH = ::EPFGADLHECN (*)(void*, ::EPFGADLHECN, const ::MethodInfo*);
    struct Hook_BANHENIHKAH { static constexpr ::std::uintptr_t rva = 0x3071370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANHENIHKAH"; using Fn = Fn_BANHENIHKAH; };
    ::EPFGADLHECN BANHENIHKAH(::EPFGADLHECN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_BANHENIHKAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EPFGADLHECN (*)(void*, ::EPFGADLHECN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_BANHENIHKAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKLDNENPLDN = ::EPFGADLHECN (*)(void*, ::EPFGADLHECN, const ::MethodInfo*);
    struct Hook_IKLDNENPLDN { static constexpr ::std::uintptr_t rva = 0x30713B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLDNENPLDN"; using Fn = Fn_IKLDNENPLDN; };
    ::EPFGADLHECN IKLDNENPLDN(::EPFGADLHECN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_IKLDNENPLDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EPFGADLHECN (*)(void*, ::EPFGADLHECN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_IKLDNENPLDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIAPHGMLBPI = ::EPFGADLHECN (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IIAPHGMLBPI { static constexpr ::std::uintptr_t rva = 0x16FBC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAPHGMLBPI"; using Fn = Fn_IIAPHGMLBPI; };
    static ::EPFGADLHECN IIAPHGMLBPI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_IIAPHGMLBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EPFGADLHECN (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_IIAPHGMLBPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::EPFGADLHECN, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30713F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::EPFGADLHECN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPFGADLHECN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::EPFGADLHECN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30714A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30714B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFGADLHECN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFGADLHECN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPFGADLHECN) == 0x18, "EPFGADLHECN size mismatch");
static_assert(offsetof(EPFGADLHECN, JFAGECNFHJL) == 0x0, "EPFGADLHECN.JFAGECNFHJL offset mismatch");
static_assert(offsetof(EPFGADLHECN, OGPDIJFMIHM) == 0xC, "EPFGADLHECN.OGPDIJFMIHM offset mismatch");
UNITYSDK_DIAG_POP
