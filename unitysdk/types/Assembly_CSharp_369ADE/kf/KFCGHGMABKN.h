#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define KFCGHGMABKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC3080A0)
#define KFCGHGMABKN_UPDATE_OFFSET UNITYSDK_OFFSET(0xC3081B0)
#define KFCGHGMABKN_GET_ITEMIDS_OFFSET UNITYSDK_OFFSET(0xC308300)
#define KFCGHGMABKN_SET_ITEMIDS_OFFSET UNITYSDK_OFFSET(0xC308310)
#define KFCGHGMABKN_GET_ISEFFECT_OFFSET UNITYSDK_OFFSET(0xC308320)
#define KFCGHGMABKN_SET_ISEFFECT_OFFSET UNITYSDK_OFFSET(0xC308330)

namespace offsets {
struct KFCGHGMABKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemIds_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsEffect_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3080A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC3081B0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemIds = 0xC308300u;
    static constexpr ::std::uintptr_t kRva_set_ItemIds = 0xC308310u;
    static constexpr ::std::uintptr_t kRva_get_IsEffect = 0xC308320u;
    static constexpr ::std::uintptr_t kRva_set_IsEffect = 0xC308330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFCGHGMABKN_TypeDefinitionIndex = 67794u;
#pragma pack(push, 1)
class KFCGHGMABKN : public ::RPG::Client::GridFightGameModifier {
public:
    ::Il2CppList<::System::UInt32>* m_ItemIds_k_u_BackingField; // 0x28
    ::System::Boolean m_IsEffect_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3080A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC3081B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ItemIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIds { static constexpr ::std::uintptr_t rva = 0xC308300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIds"; using Fn = Fn_get_ItemIds; };
    ::Il2CppList<::System::UInt32>* get_ItemIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_GET_ITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_GET_ITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIds = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ItemIds { static constexpr ::std::uintptr_t rva = 0xC308310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIds"; using Fn = Fn_set_ItemIds; };
    ::System::Void set_ItemIds(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_SET_ITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_SET_ITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEffect { static constexpr ::std::uintptr_t rva = 0xC308320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEffect"; using Fn = Fn_get_IsEffect; };
    ::System::Boolean get_IsEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_GET_ISEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_GET_ISEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEffect { static constexpr ::std::uintptr_t rva = 0xC308330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEffect"; using Fn = Fn_set_IsEffect; };
    ::System::Void set_IsEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCGHGMABKN_SET_ISEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCGHGMABKN_SET_ISEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFCGHGMABKN) == 0x38, "KFCGHGMABKN size mismatch");
static_assert(offsetof(KFCGHGMABKN, m_ItemIds_k_u_BackingField) == 0x28, "KFCGHGMABKN.m_ItemIds_k_u_BackingField offset mismatch");
static_assert(offsetof(KFCGHGMABKN, m_IsEffect_k_u_BackingField) == 0x30, "KFCGHGMABKN.m_IsEffect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
