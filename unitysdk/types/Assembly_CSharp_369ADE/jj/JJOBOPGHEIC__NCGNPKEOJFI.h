#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJOBOPGHEIC_NCGNPKEOJFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC118480)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_DICE_OFFSET UNITYSDK_OFFSET(0xC1198E0)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_DICECONTEXT_OFFSET UNITYSDK_OFFSET(0xC1198F0)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDS_OFFSET UNITYSDK_OFFSET(0xC119900)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDSCONTEXT_OFFSET UNITYSDK_OFFSET(0xC119910)
#define JJOBOPGHEIC_NCGNPKEOJFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC117C10)

namespace offsets {
struct JJOBOPGHEIC__NCGNPKEOJFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81057u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoardsContext_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiceContext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Boards_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Dice_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC118480u;
    static constexpr ::std::uintptr_t kRva_get_Dice = 0xC1198E0u;
    static constexpr ::std::uintptr_t kRva_get_DiceContext = 0xC1198F0u;
    static constexpr ::std::uintptr_t kRva_get_Boards = 0xC119900u;
    static constexpr ::std::uintptr_t kRva_get_BoardsContext = 0xC119910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC117C10u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJOBOPGHEIC__NCGNPKEOJFI_TypeDefinitionIndex = 81057u;
#pragma pack(push, 1)
class JJOBOPGHEIC__NCGNPKEOJFI : public ::Il2CppObject {
public:
    ::Entitas::IContext* m_BoardsContext_k_u_BackingField; // 0x10
    ::Entitas::IContext* m_DiceContext_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Boards_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Dice_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Entitas::IContext*, ::Il2CppObject*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC118480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Entitas::IContext* a2, ::Il2CppObject* a3, ::Entitas::IContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Entitas::IContext*, ::Il2CppObject*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Dice = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dice { static constexpr ::std::uintptr_t rva = 0xC1198E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dice"; using Fn = Fn_get_Dice; };
    ::Il2CppObject* get_Dice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_GET_DICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_GET_DICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceContext = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceContext { static constexpr ::std::uintptr_t rva = 0xC1198F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceContext"; using Fn = Fn_get_DiceContext; };
    ::Entitas::IContext* get_DiceContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_GET_DICECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_GET_DICECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Boards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Boards { static constexpr ::std::uintptr_t rva = 0xC119900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Boards"; using Fn = Fn_get_Boards; };
    ::Il2CppObject* get_Boards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardsContext = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardsContext { static constexpr ::std::uintptr_t rva = 0xC119910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardsContext"; using Fn = Fn_get_BoardsContext; };
    ::Entitas::IContext* get_BoardsContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDSCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDSCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC117C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_NCGNPKEOJFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_NCGNPKEOJFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJOBOPGHEIC__NCGNPKEOJFI) == 0x30, "JJOBOPGHEIC__NCGNPKEOJFI size mismatch");
static_assert(offsetof(JJOBOPGHEIC__NCGNPKEOJFI, m_BoardsContext_k_u_BackingField) == 0x10, "JJOBOPGHEIC__NCGNPKEOJFI.m_BoardsContext_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__NCGNPKEOJFI, m_DiceContext_k_u_BackingField) == 0x18, "JJOBOPGHEIC__NCGNPKEOJFI.m_DiceContext_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__NCGNPKEOJFI, m_Boards_k_u_BackingField) == 0x20, "JJOBOPGHEIC__NCGNPKEOJFI.m_Boards_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__NCGNPKEOJFI, m_Dice_k_u_BackingField) == 0x28, "JJOBOPGHEIC__NCGNPKEOJFI.m_Dice_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
