#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LJNDFBIACLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC722B90)
#define LJNDFBIACLJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xC722820)
#define LJNDFBIACLJ_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC722880)
#define LJNDFBIACLJ_GET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xC722AF0)
#define LJNDFBIACLJ_SET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xC722B00)
#define LJNDFBIACLJ_GET_MODIFIEROWNERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B10)
#define LJNDFBIACLJ_SET_MODIFIEROWNERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B20)
#define LJNDFBIACLJ_GET_MODIFIERCASTERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B30)
#define LJNDFBIACLJ_SET_MODIFIERCASTERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B40)
#define LJNDFBIACLJ_GET_MODIFIERACTUALCASTERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B50)
#define LJNDFBIACLJ_SET_MODIFIERACTUALCASTERENTITYID_OFFSET UNITYSDK_OFFSET(0xC722B60)
#define LJNDFBIACLJ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC722B70)
#define LJNDFBIACLJ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xC722B80)

namespace offsets {
struct LJNDFBIACLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56734u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierCasterEntityID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ModifierActualCasterEntityID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ModifierOwnerEntityID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC722B90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC722820u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC722880u;
    static constexpr ::std::uintptr_t kRva_get_ModifierName = 0xC722AF0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierName = 0xC722B00u;
    static constexpr ::std::uintptr_t kRva_get_ModifierOwnerEntityID = 0xC722B10u;
    static constexpr ::std::uintptr_t kRva_set_ModifierOwnerEntityID = 0xC722B20u;
    static constexpr ::std::uintptr_t kRva_get_ModifierCasterEntityID = 0xC722B30u;
    static constexpr ::std::uintptr_t kRva_set_ModifierCasterEntityID = 0xC722B40u;
    static constexpr ::std::uintptr_t kRva_get_ModifierActualCasterEntityID = 0xC722B50u;
    static constexpr ::std::uintptr_t kRva_set_ModifierActualCasterEntityID = 0xC722B60u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xC722B70u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xC722B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJNDFBIACLJ_TypeDefinitionIndex = 56734u;
#pragma pack(push, 1)
class LJNDFBIACLJ : public ::Il2CppObject {
public:
    ::System::String* m_ModifierName_k_u_BackingField; // 0x10
    ::System::UInt32 m_ModifierCasterEntityID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint m_Count_k_u_BackingField; // 0x20
    ::System::UInt32 m_ModifierActualCasterEntityID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ModifierOwnerEntityID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC722B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC722820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC722880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::BaseModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierName { static constexpr ::std::uintptr_t rva = 0xC722AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierName"; using Fn = Fn_get_ModifierName; };
    ::System::String* get_ModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_GET_MODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_GET_MODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModifierName { static constexpr ::std::uintptr_t rva = 0xC722B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierName"; using Fn = Fn_set_ModifierName; };
    ::System::Void set_ModifierName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_SET_MODIFIERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_SET_MODIFIERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierOwnerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierOwnerEntityID { static constexpr ::std::uintptr_t rva = 0xC722B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierOwnerEntityID"; using Fn = Fn_get_ModifierOwnerEntityID; };
    ::System::UInt32 get_ModifierOwnerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_GET_MODIFIEROWNERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_GET_MODIFIEROWNERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierOwnerEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifierOwnerEntityID { static constexpr ::std::uintptr_t rva = 0xC722B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierOwnerEntityID"; using Fn = Fn_set_ModifierOwnerEntityID; };
    ::System::Void set_ModifierOwnerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_SET_MODIFIEROWNERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_SET_MODIFIEROWNERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierCasterEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierCasterEntityID { static constexpr ::std::uintptr_t rva = 0xC722B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierCasterEntityID"; using Fn = Fn_get_ModifierCasterEntityID; };
    ::System::UInt32 get_ModifierCasterEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_GET_MODIFIERCASTERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_GET_MODIFIERCASTERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierCasterEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifierCasterEntityID { static constexpr ::std::uintptr_t rva = 0xC722B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierCasterEntityID"; using Fn = Fn_set_ModifierCasterEntityID; };
    ::System::Void set_ModifierCasterEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_SET_MODIFIERCASTERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_SET_MODIFIERCASTERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierActualCasterEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierActualCasterEntityID { static constexpr ::std::uintptr_t rva = 0xC722B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierActualCasterEntityID"; using Fn = Fn_get_ModifierActualCasterEntityID; };
    ::System::UInt32 get_ModifierActualCasterEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_GET_MODIFIERACTUALCASTERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_GET_MODIFIERACTUALCASTERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierActualCasterEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifierActualCasterEntityID { static constexpr ::std::uintptr_t rva = 0xC722B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierActualCasterEntityID"; using Fn = Fn_set_ModifierActualCasterEntityID; };
    ::System::Void set_ModifierActualCasterEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_SET_MODIFIERACTUALCASTERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_SET_MODIFIERACTUALCASTERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xC722B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::RPG::GameCore::FixPoint get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xC722B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJNDFBIACLJ_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJNDFBIACLJ_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJNDFBIACLJ) == 0x30, "LJNDFBIACLJ size mismatch");
static_assert(offsetof(LJNDFBIACLJ, m_ModifierName_k_u_BackingField) == 0x10, "LJNDFBIACLJ.m_ModifierName_k_u_BackingField offset mismatch");
static_assert(offsetof(LJNDFBIACLJ, m_ModifierCasterEntityID_k_u_BackingField) == 0x18, "LJNDFBIACLJ.m_ModifierCasterEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(LJNDFBIACLJ, m_Count_k_u_BackingField) == 0x20, "LJNDFBIACLJ.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(LJNDFBIACLJ, m_ModifierActualCasterEntityID_k_u_BackingField) == 0x28, "LJNDFBIACLJ.m_ModifierActualCasterEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(LJNDFBIACLJ, m_ModifierOwnerEntityID_k_u_BackingField) == 0x2C, "LJNDFBIACLJ.m_ModifierOwnerEntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
