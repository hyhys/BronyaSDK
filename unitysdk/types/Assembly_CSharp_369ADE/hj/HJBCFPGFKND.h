#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJBCFPGFKND_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x177CD9A0)
#define HJBCFPGFKND_GET_LASTONEMORETURNCOUNT_OFFSET UNITYSDK_OFFSET(0x177CD9F0)
#define HJBCFPGFKND_SET_LASTONEMORETURNCOUNT_OFFSET UNITYSDK_OFFSET(0x177CDA00)
#define HJBCFPGFKND_GET_LASTINSERTACTIONTURNCOUNT_OFFSET UNITYSDK_OFFSET(0x177CDA10)
#define HJBCFPGFKND_SET_LASTINSERTACTIONTURNCOUNT_OFFSET UNITYSDK_OFFSET(0x177CDA20)
#define HJBCFPGFKND_GET_RANDOMCOUNTER_OFFSET UNITYSDK_OFFSET(0x177CDA30)
#define HJBCFPGFKND_SET_RANDOMCOUNTER_OFFSET UNITYSDK_OFFSET(0x177CDA40)
#define HJBCFPGFKND_GET_OPERATIONCOUNTER_OFFSET UNITYSDK_OFFSET(0x177CDA50)
#define HJBCFPGFKND_SET_OPERATIONCOUNTER_OFFSET UNITYSDK_OFFSET(0x177CDA60)
#define HJBCFPGFKND_GET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0x177CDA70)
#define HJBCFPGFKND_SET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0x177CDA80)
#define HJBCFPGFKND_LFMHPLEKINH_OFFSET UNITYSDK_OFFSET(0x177CDA90)

namespace offsets {
struct HJBCFPGFKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LastInsertActionTurnCount_k_u_BackingField = 0x52B0u;
    static constexpr ::std::uint32_t kStatic_m_CurrentTurnState_k_u_BackingField = 0x52B4u;
    static constexpr ::std::uint32_t kStatic_m_LastOneMoreTurnCount_k_u_BackingField = 0x52B8u;
    static constexpr ::std::uint32_t kStatic_m_OperationCounter_k_u_BackingField = 0x52BCu;
    static constexpr ::std::uint32_t kStatic_ONPPBOKMMKL = 0x52C0u;
    static constexpr ::std::uint32_t kStatic_m_RandomCounter_k_u_BackingField = 0x52C4u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x177CD9A0u;
    static constexpr ::std::uintptr_t kRva_get_LastOneMoreTurnCount = 0x177CD9F0u;
    static constexpr ::std::uintptr_t kRva_set_LastOneMoreTurnCount = 0x177CDA00u;
    static constexpr ::std::uintptr_t kRva_get_LastInsertActionTurnCount = 0x177CDA10u;
    static constexpr ::std::uintptr_t kRva_set_LastInsertActionTurnCount = 0x177CDA20u;
    static constexpr ::std::uintptr_t kRva_get_RandomCounter = 0x177CDA30u;
    static constexpr ::std::uintptr_t kRva_set_RandomCounter = 0x177CDA40u;
    static constexpr ::std::uintptr_t kRva_get_OperationCounter = 0x177CDA50u;
    static constexpr ::std::uintptr_t kRva_set_OperationCounter = 0x177CDA60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTurnState = 0x177CDA70u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTurnState = 0x177CDA80u;
    static constexpr ::std::uintptr_t kRva_LFMHPLEKINH = 0x177CDA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJBCFPGFKND_TypeDefinitionIndex = 58542u;
#pragma pack(push, 1)
class HJBCFPGFKND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_LastInsertActionTurnCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::TurnState* StaticGet_m_CurrentTurnState_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::TurnState*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52B4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_LastOneMoreTurnCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52B8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_OperationCounter_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52BCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ONPPBOKMMKL() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RandomCounter_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HJBCFPGFKND_TypeDefinitionIndex, 0x52C4u));
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x177CD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LastOneMoreTurnCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_LastOneMoreTurnCount { static constexpr ::std::uintptr_t rva = 0x177CD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastOneMoreTurnCount"; using Fn = Fn_get_LastOneMoreTurnCount; };
    static ::System::UInt32 get_LastOneMoreTurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_GET_LASTONEMORETURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_GET_LASTONEMORETURNCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastOneMoreTurnCount = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastOneMoreTurnCount { static constexpr ::std::uintptr_t rva = 0x177CDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastOneMoreTurnCount"; using Fn = Fn_set_LastOneMoreTurnCount; };
    static ::System::Void set_LastOneMoreTurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_SET_LASTONEMORETURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_SET_LASTONEMORETURNCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastInsertActionTurnCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_LastInsertActionTurnCount { static constexpr ::std::uintptr_t rva = 0x177CDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInsertActionTurnCount"; using Fn = Fn_get_LastInsertActionTurnCount; };
    static ::System::UInt32 get_LastInsertActionTurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_GET_LASTINSERTACTIONTURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_GET_LASTINSERTACTIONTURNCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastInsertActionTurnCount = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastInsertActionTurnCount { static constexpr ::std::uintptr_t rva = 0x177CDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInsertActionTurnCount"; using Fn = Fn_set_LastInsertActionTurnCount; };
    static ::System::Void set_LastInsertActionTurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_SET_LASTINSERTACTIONTURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_SET_LASTINSERTACTIONTURNCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RandomCounter = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_RandomCounter { static constexpr ::std::uintptr_t rva = 0x177CDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomCounter"; using Fn = Fn_get_RandomCounter; };
    static ::System::Int32 get_RandomCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_GET_RANDOMCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_GET_RANDOMCOUNTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RandomCounter = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_RandomCounter { static constexpr ::std::uintptr_t rva = 0x177CDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomCounter"; using Fn = Fn_set_RandomCounter; };
    static ::System::Void set_RandomCounter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_SET_RANDOMCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_SET_RANDOMCOUNTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OperationCounter = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_OperationCounter { static constexpr ::std::uintptr_t rva = 0x177CDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperationCounter"; using Fn = Fn_get_OperationCounter; };
    static ::System::UInt32 get_OperationCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_GET_OPERATIONCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_GET_OPERATIONCOUNTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_OperationCounter = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OperationCounter { static constexpr ::std::uintptr_t rva = 0x177CDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OperationCounter"; using Fn = Fn_set_OperationCounter; };
    static ::System::Void set_OperationCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_SET_OPERATIONCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_SET_OPERATIONCOUNTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentTurnState = ::RPG::GameCore::TurnState (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0x177CDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTurnState"; using Fn = Fn_get_CurrentTurnState; };
    static ::RPG::GameCore::TurnState get_CurrentTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_GET_CURRENTTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_GET_CURRENTTURNSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentTurnState = ::System::Void (*)(::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0x177CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTurnState"; using Fn = Fn_set_CurrentTurnState; };
    static ::System::Void set_CurrentTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_SET_CURRENTTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_SET_CURRENTTURNSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFMHPLEKINH = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_LFMHPLEKINH { static constexpr ::std::uintptr_t rva = 0x177CDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMHPLEKINH"; using Fn = Fn_LFMHPLEKINH; };
    static ::System::UInt64 LFMHPLEKINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBCFPGFKND_LFMHPLEKINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBCFPGFKND_LFMHPLEKINH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJBCFPGFKND) == 0x10, "HJBCFPGFKND size mismatch");
UNITYSDK_DIAG_POP
