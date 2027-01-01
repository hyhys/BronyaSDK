#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCCFIHECNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC29E950)
#define KCCFIHECNHE_GET_DECLARATIONS_OFFSET UNITYSDK_OFFSET(0xC29EA10)
#define KCCFIHECNHE_GET_SHOWLOADINGWHEEL_OFFSET UNITYSDK_OFFSET(0xC29EA20)
#define KCCFIHECNHE_GET_SHOWLOADINGWHEELDELAY_OFFSET UNITYSDK_OFFSET(0xC29EA30)
#define KCCFIHECNHE_GET_ISTRANSPARENT_OFFSET UNITYSDK_OFFSET(0xC29EA40)
#define KCCFIHECNHE_GET_REASON_OFFSET UNITYSDK_OFFSET(0xC29EA50)
#define KCCFIHECNHE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC29EA60)

namespace offsets {
struct KCCFIHECNHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51672u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Declarations_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowLoadingWheel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsTransparent_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ShowLoadingWheelDelay_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29E950u;
    static constexpr ::std::uintptr_t kRva_get_Declarations = 0xC29EA10u;
    static constexpr ::std::uintptr_t kRva_get_ShowLoadingWheel = 0xC29EA20u;
    static constexpr ::std::uintptr_t kRva_get_ShowLoadingWheelDelay = 0xC29EA30u;
    static constexpr ::std::uintptr_t kRva_get_IsTransparent = 0xC29EA40u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xC29EA50u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xC29EA60u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCCFIHECNHE_TypeDefinitionIndex = 51672u;
#pragma pack(push, 1)
class KCCFIHECNHE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::KCCFIHECNHE__u_u_c_u_DisplayClass16_0;
    ::System::String* m_Reason_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Declarations_k_u_BackingField; // 0x18
    ::System::Boolean m_ShowLoadingWheel_k_u_BackingField; // 0x20
    ::System::Boolean m_IsTransparent_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single m_ShowLoadingWheelDelay_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Declarations = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Declarations { static constexpr ::std::uintptr_t rva = 0xC29EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Declarations"; using Fn = Fn_get_Declarations; };
    ::Il2CppObject* get_Declarations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_GET_DECLARATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_GET_DECLARATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowLoadingWheel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLoadingWheel { static constexpr ::std::uintptr_t rva = 0xC29EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLoadingWheel"; using Fn = Fn_get_ShowLoadingWheel; };
    ::System::Boolean get_ShowLoadingWheel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_GET_SHOWLOADINGWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_GET_SHOWLOADINGWHEEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowLoadingWheelDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLoadingWheelDelay { static constexpr ::std::uintptr_t rva = 0xC29EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLoadingWheelDelay"; using Fn = Fn_get_ShowLoadingWheelDelay; };
    ::System::Single get_ShowLoadingWheelDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_GET_SHOWLOADINGWHEELDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_GET_SHOWLOADINGWHEELDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTransparent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTransparent { static constexpr ::std::uintptr_t rva = 0xC29EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTransparent"; using Fn = Fn_get_IsTransparent; };
    ::System::Boolean get_IsTransparent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_GET_ISTRANSPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_GET_ISTRANSPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xC29EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::String* get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_GET_REASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xC29EA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCFIHECNHE_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCFIHECNHE_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCCFIHECNHE) == 0x28, "KCCFIHECNHE size mismatch");
static_assert(offsetof(KCCFIHECNHE, m_Reason_k_u_BackingField) == 0x10, "KCCFIHECNHE.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(KCCFIHECNHE, m_Declarations_k_u_BackingField) == 0x18, "KCCFIHECNHE.m_Declarations_k_u_BackingField offset mismatch");
static_assert(offsetof(KCCFIHECNHE, m_ShowLoadingWheel_k_u_BackingField) == 0x20, "KCCFIHECNHE.m_ShowLoadingWheel_k_u_BackingField offset mismatch");
static_assert(offsetof(KCCFIHECNHE, m_IsTransparent_k_u_BackingField) == 0x21, "KCCFIHECNHE.m_IsTransparent_k_u_BackingField offset mismatch");
static_assert(offsetof(KCCFIHECNHE, m_ShowLoadingWheelDelay_k_u_BackingField) == 0x24, "KCCFIHECNHE.m_ShowLoadingWheelDelay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
