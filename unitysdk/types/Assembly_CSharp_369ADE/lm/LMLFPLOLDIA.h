#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtDelayCallState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LMLFPLOLDIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC798AE0)
#define LMLFPLOLDIA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC7989F0)
#define LMLFPLOLDIA_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xC798A40)
#define LMLFPLOLDIA_GET_PREV_OFFSET UNITYSDK_OFFSET(0xC798AA0)
#define LMLFPLOLDIA_SET_PREV_OFFSET UNITYSDK_OFFSET(0xC798AB0)
#define LMLFPLOLDIA_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xC798AC0)
#define LMLFPLOLDIA_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xC798AD0)

namespace offsets {
struct LMLFPLOLDIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56423u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x10u;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EPKFMHNJGDE = 0x28u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC798AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC7989F0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xC798A40u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xC798AA0u;
    static constexpr int kSlot_get_Prev = 4;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xC798AB0u;
    static constexpr int kSlot_set_Prev = 5;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xC798AC0u;
    static constexpr int kSlot_get_Next = 6;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xC798AD0u;
    static constexpr int kSlot_set_Next = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMLFPLOLDIA_TypeDefinitionIndex = 56423u;
#pragma pack(push, 1)
class LMLFPLOLDIA : public ::Il2CppObject {
public:
    ::System::Action* IMDLGFPMPEK; // 0x10
    ::LMLFPLOLDIA* m_Next_k_u_BackingField; // 0x18
    ::LMLFPLOLDIA* m_Prev_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint EPKFMHNJGDE; // 0x28
    ::RPG::GameCore::RtDelayCallState MEPFOEEGBEA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC798AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC7989F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xC798A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    static ::System::Void KAOLPGACCID(::RPG::GameCore::GameWorld* a1, ::LMLFPLOLDIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_KAOLPGACCID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Prev = ::LMLFPLOLDIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xC798AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::LMLFPLOLDIA* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLFPLOLDIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LMLFPLOLDIA* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::LMLFPLOLDIA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::LMLFPLOLDIA*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xC798AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::LMLFPLOLDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLFPLOLDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::LMLFPLOLDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Next = ::LMLFPLOLDIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xC798AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::LMLFPLOLDIA* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLFPLOLDIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LMLFPLOLDIA* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::LMLFPLOLDIA*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::LMLFPLOLDIA*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xC798AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::LMLFPLOLDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMLFPLOLDIA_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLFPLOLDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMLFPLOLDIA_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::LMLFPLOLDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMLFPLOLDIA) == 0x38, "LMLFPLOLDIA size mismatch");
static_assert(offsetof(LMLFPLOLDIA, IMDLGFPMPEK) == 0x10, "LMLFPLOLDIA.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(LMLFPLOLDIA, m_Next_k_u_BackingField) == 0x18, "LMLFPLOLDIA.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(LMLFPLOLDIA, m_Prev_k_u_BackingField) == 0x20, "LMLFPLOLDIA.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(LMLFPLOLDIA, EPKFMHNJGDE) == 0x28, "LMLFPLOLDIA.EPKFMHNJGDE offset mismatch");
static_assert(offsetof(LMLFPLOLDIA, MEPFOEEGBEA) == 0x30, "LMLFPLOLDIA.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
