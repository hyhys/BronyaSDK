#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirContainerType.h"

#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xEF79720)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_CONTAINERTYPE_OFFSET UNITYSDK_OFFSET(0xEF79530)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_CONTAINERTYPE_OFFSET UNITYSDK_OFFSET(0xEF79540)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SERVERSIDEINDEX_OFFSET UNITYSDK_OFFSET(0xEF79550)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_SERVERSIDEINDEX_OFFSET UNITYSDK_OFFSET(0xEF79560)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEF79570)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xEF79580)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_STARTINDEX_OFFSET UNITYSDK_OFFSET(0xEF690F0)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF79590)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ENDINDEX_OFFSET UNITYSDK_OFFSET(0xEF795E0)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xEF79630)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xEF79680)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xEF79690)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_EQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF796A0)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_EQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF796B0)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_CLEAR_OFFSET UNITYSDK_OFFSET(0xEF796C0)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_INIT_OFFSET UNITYSDK_OFFSET(0xEF79730)
#define RPG_CLIENT_PIXAIR_PIXAIRSLOT_SETLOCKED_OFFSET UNITYSDK_OFFSET(0xEF797C0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84020u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServerSideIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ContainerType_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF79720u;
    static constexpr ::std::uintptr_t kRva_get_ContainerType = 0xEF79530u;
    static constexpr ::std::uintptr_t kRva_set_ContainerType = 0xEF79540u;
    static constexpr ::std::uintptr_t kRva_get_ServerSideIndex = 0xEF79550u;
    static constexpr ::std::uintptr_t kRva_set_ServerSideIndex = 0xEF79560u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xEF79570u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xEF79580u;
    static constexpr ::std::uintptr_t kRva_get_StartIndex = 0xEF690F0u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF79590u;
    static constexpr ::std::uintptr_t kRva_get_EndIndex = 0xEF795E0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xEF79630u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xEF79680u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xEF79690u;
    static constexpr ::std::uintptr_t kRva_get_EquipInstance = 0xEF796A0u;
    static constexpr ::std::uintptr_t kRva_set_EquipInstance = 0xEF796B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEF796C0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF79730u;
    static constexpr ::std::uintptr_t kRva_SetLocked = 0xEF797C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirSlot_TypeDefinitionIndex = 84020u;
#pragma pack(push, 1)
class PixAirSlot : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipInstance* m_EquipInstance_k_u_BackingField; // 0x10
    ::System::Int32 m_ServerSideIndex_k_u_BackingField; // 0x18
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirContainerType m_ContainerType_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF79720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerType = ::RPG::Client::PixAir::PixAirContainerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerType { static constexpr ::std::uintptr_t rva = 0xEF79530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerType"; using Fn = Fn_get_ContainerType; };
    ::RPG::Client::PixAir::PixAirContainerType get_ContainerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_CONTAINERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirContainerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_CONTAINERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContainerType = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_set_ContainerType { static constexpr ::std::uintptr_t rva = 0xEF79540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContainerType"; using Fn = Fn_set_ContainerType; };
    ::System::Void set_ContainerType(::RPG::Client::PixAir::PixAirContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_CONTAINERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_CONTAINERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerSideIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerSideIndex { static constexpr ::std::uintptr_t rva = 0xEF79550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerSideIndex"; using Fn = Fn_get_ServerSideIndex; };
    ::System::Int32 get_ServerSideIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SERVERSIDEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SERVERSIDEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerSideIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ServerSideIndex { static constexpr ::std::uintptr_t rva = 0xEF79560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerSideIndex"; using Fn = Fn_set_ServerSideIndex; };
    ::System::Void set_ServerSideIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_SERVERSIDEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_SERVERSIDEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xEF79570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xEF79580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartIndex { static constexpr ::std::uintptr_t rva = 0xEF690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartIndex"; using Fn = Fn_get_StartIndex; };
    ::System::Int32 get_StartIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_STARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_STARTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF79590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndIndex { static constexpr ::std::uintptr_t rva = 0xEF795E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndIndex"; using Fn = Fn_get_EndIndex; };
    ::System::Int32 get_EndIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ENDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ENDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xEF79630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xEF79680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xEF79690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipInstance { static constexpr ::std::uintptr_t rva = 0xEF796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipInstance"; using Fn = Fn_get_EquipInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_EquipInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_EQUIPINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_GET_EQUIPINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipInstance = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_EquipInstance { static constexpr ::std::uintptr_t rva = 0xEF796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipInstance"; using Fn = Fn_set_EquipInstance; };
    ::System::Void set_EquipInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_EQUIPINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SET_EQUIPINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEF796C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF79730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::PixAir::PixAirContainerType a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::RPG::Client::PixAir::PixAirEquipInstance* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLocked { static constexpr ::std::uintptr_t rva = 0xEF797C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocked"; using Fn = Fn_SetLocked; };
    ::System::Void SetLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSLOT_SETLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSLOT_SETLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirSlot) == 0x28, "PixAirSlot size mismatch");
static_assert(offsetof(PixAirSlot, m_EquipInstance_k_u_BackingField) == 0x10, "PixAirSlot.m_EquipInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirSlot, m_ServerSideIndex_k_u_BackingField) == 0x18, "PixAirSlot.m_ServerSideIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirSlot, m_IsLocked_k_u_BackingField) == 0x1C, "PixAirSlot.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirSlot, m_Index_k_u_BackingField) == 0x20, "PixAirSlot.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirSlot, m_ContainerType_k_u_BackingField) == 0x24, "PixAirSlot.m_ContainerType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
