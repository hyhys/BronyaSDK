#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JONAOEKOCEI_NFPJOEPEMBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C97B0)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISREACH_OFFSET UNITYSDK_OFFSET(0xC1C9AD0)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISREACH_OFFSET UNITYSDK_OFFSET(0xC1C9AE0)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC1C9AF0)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC1C9B00)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xC1C9B10)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0xC1C9B20)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ISHIT_OFFSET UNITYSDK_OFFSET(0xC1C9B30)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ISHIT_OFFSET UNITYSDK_OFFSET(0xC1C9B40)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC1C9B50)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xC1C9B70)
#define JONAOEKOCEI_NFPJOEPEMBC_GET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC1C9B80)
#define JONAOEKOCEI_NFPJOEPEMBC_SET_ENDPOS_OFFSET UNITYSDK_OFFSET(0xC1C9BA0)

namespace offsets {
struct JONAOEKOCEI__NFPJOEPEMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62621u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndPos_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsHit_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_GAGNJCPHCHD = 0x32u;
    static constexpr ::std::size_t kField_m_IsReach_k_u_BackingField = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C97B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_IsReach = 0xC1C9AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsReach = 0xC1C9AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xC1C9AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xC1C9B00u;
    static constexpr ::std::uintptr_t kRva_get_TargetName = 0xC1C9B10u;
    static constexpr ::std::uintptr_t kRva_set_TargetName = 0xC1C9B20u;
    static constexpr ::std::uintptr_t kRva_get_IsHit = 0xC1C9B30u;
    static constexpr ::std::uintptr_t kRva_set_IsHit = 0xC1C9B40u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xC1C9B50u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xC1C9B70u;
    static constexpr ::std::uintptr_t kRva_get_EndPos = 0xC1C9B80u;
    static constexpr ::std::uintptr_t kRva_set_EndPos = 0xC1C9BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONAOEKOCEI__NFPJOEPEMBC_TypeDefinitionIndex = 62621u;
#pragma pack(push, 1)
class JONAOEKOCEI__NFPJOEPEMBC : public ::Il2CppObject {
public:
    ::System::String* m_TargetName_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_Direction_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_EndPos_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x30
    ::System::Boolean m_IsHit_k_u_BackingField; // 0x31
    ::System::Boolean GAGNJCPHCHD; // 0x32
    ::System::Boolean m_IsReach_k_u_BackingField; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsReach = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReach { static constexpr ::std::uintptr_t rva = 0xC1C9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReach"; using Fn = Fn_get_IsReach; };
    ::System::Boolean get_IsReach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_ISREACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_ISREACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReach = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReach { static constexpr ::std::uintptr_t rva = 0xC1C9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReach"; using Fn = Fn_set_IsReach; };
    ::System::Void set_IsReach(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_ISREACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_ISREACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xC1C9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xC1C9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetName { static constexpr ::std::uintptr_t rva = 0xC1C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetName"; using Fn = Fn_get_TargetName; };
    ::System::String* get_TargetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_TARGETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_TARGETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TargetName { static constexpr ::std::uintptr_t rva = 0xC1C9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetName"; using Fn = Fn_set_TargetName; };
    ::System::Void set_TargetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_TARGETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_TARGETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHit { static constexpr ::std::uintptr_t rva = 0xC1C9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHit"; using Fn = Fn_get_IsHit; };
    ::System::Boolean get_IsHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_ISHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_ISHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHit { static constexpr ::std::uintptr_t rva = 0xC1C9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHit"; using Fn = Fn_set_IsHit; };
    ::System::Void set_IsHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_ISHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_ISHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Direction = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xC1C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::UnityEngine::Vector3 get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xC1C9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPos { static constexpr ::std::uintptr_t rva = 0xC1C9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPos"; using Fn = Fn_get_EndPos; };
    ::UnityEngine::Vector3 get_EndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_GET_ENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_GET_ENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPos { static constexpr ::std::uintptr_t rva = 0xC1C9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPos"; using Fn = Fn_set_EndPos; };
    ::System::Void set_EndPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_NFPJOEPEMBC_SET_ENDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_NFPJOEPEMBC_SET_ENDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONAOEKOCEI__NFPJOEPEMBC) == 0x38, "JONAOEKOCEI__NFPJOEPEMBC size mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_TargetName_k_u_BackingField) == 0x10, "JONAOEKOCEI__NFPJOEPEMBC.m_TargetName_k_u_BackingField offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_Direction_k_u_BackingField) == 0x18, "JONAOEKOCEI__NFPJOEPEMBC.m_Direction_k_u_BackingField offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_EndPos_k_u_BackingField) == 0x24, "JONAOEKOCEI__NFPJOEPEMBC.m_EndPos_k_u_BackingField offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_IsFinish_k_u_BackingField) == 0x30, "JONAOEKOCEI__NFPJOEPEMBC.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_IsHit_k_u_BackingField) == 0x31, "JONAOEKOCEI__NFPJOEPEMBC.m_IsHit_k_u_BackingField offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, GAGNJCPHCHD) == 0x32, "JONAOEKOCEI__NFPJOEPEMBC.GAGNJCPHCHD offset mismatch");
static_assert(offsetof(JONAOEKOCEI__NFPJOEPEMBC, m_IsReach_k_u_BackingField) == 0x33, "JONAOEKOCEI__NFPJOEPEMBC.m_IsReach_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
