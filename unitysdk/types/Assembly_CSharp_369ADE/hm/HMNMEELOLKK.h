#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HMNMEELOLKK_CTOR_OFFSET UNITYSDK_OFFSET(0x178670D0)
#define HMNMEELOLKK_ISPOINTINSIDELOCAL_OFFSET UNITYSDK_OFFSET(0x17866C90)
#define HMNMEELOLKK_ELPPDMEJJNN_OFFSET UNITYSDK_OFFSET(0x17866EE0)
#define HMNMEELOLKK_MKHBPJMMNMI_OFFSET UNITYSDK_OFFSET(0x17866FA0)
#define HMNMEELOLKK_FFCGMLOAPMO_OFFSET UNITYSDK_OFFSET(0x17867040)

namespace offsets {
struct HMNMEELOLKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178670D0u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideLocal = 0x17866C90u;
    static constexpr int kSlot_IsPointInsideLocal = 10;
    static constexpr ::std::uintptr_t kRva_ELPPDMEJJNN = 0x17866EE0u;
    static constexpr ::std::uintptr_t kRva_MKHBPJMMNMI = 0x17866FA0u;
    static constexpr ::std::uintptr_t kRva_FFCGMLOAPMO = 0x17867040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMNMEELOLKK_TypeDefinitionIndex = 77331u;
#pragma pack(push, 1)
class HMNMEELOLKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178670D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNMEELOLKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNMEELOLKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointInsideLocal = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*);
    struct Hook_IsPointInsideLocal { static constexpr ::std::uintptr_t rva = 0x17866C90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPointInsideLocal"; using Fn = Fn_IsPointInsideLocal; };
    ::System::Boolean IsPointInsideLocal(::UnityEngine::Vector3 a1, ::FICODKNICLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNMEELOLKK_ISPOINTINSIDELOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNMEELOLKK_ISPOINTINSIDELOCAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointInsideLocal(::UnityEngine::Vector3 a1, ::FICODKNICLL* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_ELPPDMEJJNN = ::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*);
    struct Hook_ELPPDMEJJNN { static constexpr ::std::uintptr_t rva = 0x17866EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPPDMEJJNN"; using Fn = Fn_ELPPDMEJJNN; };
    static ::System::Boolean ELPPDMEJJNN(::UnityEngine::Vector3 a1, ::FICODKNICLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNMEELOLKK_ELPPDMEJJNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNMEELOLKK_ELPPDMEJJNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MKHBPJMMNMI = ::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*);
    struct Hook_MKHBPJMMNMI { static constexpr ::std::uintptr_t rva = 0x17866FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHBPJMMNMI"; using Fn = Fn_MKHBPJMMNMI; };
    static ::System::Boolean MKHBPJMMNMI(::UnityEngine::Vector3 a1, ::FICODKNICLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNMEELOLKK_MKHBPJMMNMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNMEELOLKK_MKHBPJMMNMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFCGMLOAPMO = ::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*);
    struct Hook_FFCGMLOAPMO { static constexpr ::std::uintptr_t rva = 0x17867040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFCGMLOAPMO"; using Fn = Fn_FFCGMLOAPMO; };
    static ::System::Boolean FFCGMLOAPMO(::UnityEngine::Vector3 a1, ::FICODKNICLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNMEELOLKK_FFCGMLOAPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::FICODKNICLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNMEELOLKK_FFCGMLOAPMO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
