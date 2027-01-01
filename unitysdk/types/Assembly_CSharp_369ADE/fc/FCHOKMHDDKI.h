#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCHOKMHDDKI_ICFONCMFNLG_OFFSET UNITYSDK_OFFSET(0x170F4650)
#define FCHOKMHDDKI_FDMDGHAMPKD_OFFSET UNITYSDK_OFFSET(0x170F46B0)
#define FCHOKMHDDKI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3072EF0)
#define FCHOKMHDDKI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3072F60)
#define FCHOKMHDDKI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3072F70)

namespace offsets {
struct FCHOKMHDDKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBFLJOLDBGE = 0x0u;
    static constexpr ::std::size_t kField_JDODFBHLKOA = 0x8u;
    static constexpr ::std::uintptr_t kRva_ICFONCMFNLG = 0x170F4650u;
    static constexpr ::std::uintptr_t kRva_FDMDGHAMPKD = 0x170F46B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3072EF0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3072F60u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3072F70u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCHOKMHDDKI_TypeDefinitionIndex = 53976u;
#pragma pack(push, 1)
struct FCHOKMHDDKI {
    ::UnityEngine::Texture2D* EBFLJOLDBGE; // 0x0
    ::UnityEngine::Texture2D* JDODFBHLKOA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICFONCMFNLG = ::FCHOKMHDDKI (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_ICFONCMFNLG { static constexpr ::std::uintptr_t rva = 0x170F4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICFONCMFNLG"; using Fn = Fn_ICFONCMFNLG; };
    static ::FCHOKMHDDKI ICFONCMFNLG(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHOKMHDDKI_ICFONCMFNLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FCHOKMHDDKI (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHOKMHDDKI_ICFONCMFNLG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDMDGHAMPKD = ::FCHOKMHDDKI (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_FDMDGHAMPKD { static constexpr ::std::uintptr_t rva = 0x170F46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMDGHAMPKD"; using Fn = Fn_FDMDGHAMPKD; };
    static ::FCHOKMHDDKI FDMDGHAMPKD(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHOKMHDDKI_FDMDGHAMPKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FCHOKMHDDKI (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHOKMHDDKI_FDMDGHAMPKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::FCHOKMHDDKI, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3072EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::FCHOKMHDDKI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHOKMHDDKI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCHOKMHDDKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHOKMHDDKI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::FCHOKMHDDKI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3072F60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHOKMHDDKI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHOKMHDDKI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3072F70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHOKMHDDKI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHOKMHDDKI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCHOKMHDDKI) == 0x10, "FCHOKMHDDKI size mismatch");
static_assert(offsetof(FCHOKMHDDKI, EBFLJOLDBGE) == 0x0, "FCHOKMHDDKI.EBFLJOLDBGE offset mismatch");
static_assert(offsetof(FCHOKMHDDKI, JDODFBHLKOA) == 0x8, "FCHOKMHDDKI.JDODFBHLKOA offset mismatch");
UNITYSDK_DIAG_POP
