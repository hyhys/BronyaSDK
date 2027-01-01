#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJOBOPGHEIC_EHDECCFDHBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1184A0)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_REQUIRESINGLEDICETOSATISFY_OFFSET UNITYSDK_OFFSET(0xC119830)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_REMAININGDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC119840)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_REMAININGDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC119850)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASSATISFYINGBOARD_OFFSET UNITYSDK_OFFSET(0xC119860)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASSATISFYINGBOARD_OFFSET UNITYSDK_OFFSET(0xC119870)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARD_OFFSET UNITYSDK_OFFSET(0xC119880)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARD_OFFSET UNITYSDK_OFFSET(0xC119890)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET UNITYSDK_OFFSET(0xC1198A0)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET UNITYSDK_OFFSET(0xC1198B0)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_EMPTYPAIRBOARD_OFFSET UNITYSDK_OFFSET(0xC1198C0)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_EMPTYPAIRBOARD_OFFSET UNITYSDK_OFFSET(0xC1198D0)

namespace offsets {
struct JJOBOPGHEIC__EHDECCFDHBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmptyPairBoard_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RequireSingleDiceToSatisfy_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasAssignableBoardExceptEmptyPair_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_HasSatisfyingBoard_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_HasAssignableBoard_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField_m_RemainingDiceCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1184A0u;
    static constexpr ::std::uintptr_t kRva_get_RequireSingleDiceToSatisfy = 0xC119830u;
    static constexpr ::std::uintptr_t kRva_get_RemainingDiceCount = 0xC119840u;
    static constexpr ::std::uintptr_t kRva_set_RemainingDiceCount = 0xC119850u;
    static constexpr ::std::uintptr_t kRva_get_HasSatisfyingBoard = 0xC119860u;
    static constexpr ::std::uintptr_t kRva_set_HasSatisfyingBoard = 0xC119870u;
    static constexpr ::std::uintptr_t kRva_get_HasAssignableBoard = 0xC119880u;
    static constexpr ::std::uintptr_t kRva_set_HasAssignableBoard = 0xC119890u;
    static constexpr ::std::uintptr_t kRva_get_HasAssignableBoardExceptEmptyPair = 0xC1198A0u;
    static constexpr ::std::uintptr_t kRva_set_HasAssignableBoardExceptEmptyPair = 0xC1198B0u;
    static constexpr ::std::uintptr_t kRva_get_EmptyPairBoard = 0xC1198C0u;
    static constexpr ::std::uintptr_t kRva_set_EmptyPairBoard = 0xC1198D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJOBOPGHEIC__EHDECCFDHBN_TypeDefinitionIndex = 81058u;
#pragma pack(push, 1)
class JJOBOPGHEIC__EHDECCFDHBN : public ::Il2CppObject {
public:
    ::OKIBCDEFAAM* m_EmptyPairBoard_k_u_BackingField; // 0x10
    ::System::Boolean m_RequireSingleDiceToSatisfy_k_u_BackingField; // 0x18
    ::System::Boolean m_HasAssignableBoardExceptEmptyPair_k_u_BackingField; // 0x19
    ::System::Boolean m_HasSatisfyingBoard_k_u_BackingField; // 0x1A
    ::System::Boolean m_HasAssignableBoard_k_u_BackingField; // 0x1B
    ::System::Int32 m_RemainingDiceCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1184A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireSingleDiceToSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireSingleDiceToSatisfy { static constexpr ::std::uintptr_t rva = 0xC119830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireSingleDiceToSatisfy"; using Fn = Fn_get_RequireSingleDiceToSatisfy; };
    ::System::Boolean get_RequireSingleDiceToSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_REQUIRESINGLEDICETOSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_REQUIRESINGLEDICETOSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingDiceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingDiceCount { static constexpr ::std::uintptr_t rva = 0xC119840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingDiceCount"; using Fn = Fn_get_RemainingDiceCount; };
    ::System::Int32 get_RemainingDiceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_REMAININGDICECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_REMAININGDICECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingDiceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RemainingDiceCount { static constexpr ::std::uintptr_t rva = 0xC119850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingDiceCount"; using Fn = Fn_set_RemainingDiceCount; };
    ::System::Void set_RemainingDiceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_SET_REMAININGDICECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_SET_REMAININGDICECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSatisfyingBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSatisfyingBoard { static constexpr ::std::uintptr_t rva = 0xC119860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSatisfyingBoard"; using Fn = Fn_get_HasSatisfyingBoard; };
    ::System::Boolean get_HasSatisfyingBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_HASSATISFYINGBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_HASSATISFYINGBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSatisfyingBoard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSatisfyingBoard { static constexpr ::std::uintptr_t rva = 0xC119870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSatisfyingBoard"; using Fn = Fn_set_HasSatisfyingBoard; };
    ::System::Void set_HasSatisfyingBoard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_SET_HASSATISFYINGBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_SET_HASSATISFYINGBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAssignableBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAssignableBoard { static constexpr ::std::uintptr_t rva = 0xC119880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAssignableBoard"; using Fn = Fn_get_HasAssignableBoard; };
    ::System::Boolean get_HasAssignableBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasAssignableBoard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasAssignableBoard { static constexpr ::std::uintptr_t rva = 0xC119890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasAssignableBoard"; using Fn = Fn_set_HasAssignableBoard; };
    ::System::Void set_HasAssignableBoard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAssignableBoardExceptEmptyPair = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAssignableBoardExceptEmptyPair { static constexpr ::std::uintptr_t rva = 0xC1198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAssignableBoardExceptEmptyPair"; using Fn = Fn_get_HasAssignableBoardExceptEmptyPair; };
    ::System::Boolean get_HasAssignableBoardExceptEmptyPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasAssignableBoardExceptEmptyPair = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasAssignableBoardExceptEmptyPair { static constexpr ::std::uintptr_t rva = 0xC1198B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasAssignableBoardExceptEmptyPair"; using Fn = Fn_set_HasAssignableBoardExceptEmptyPair; };
    ::System::Void set_HasAssignableBoardExceptEmptyPair(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmptyPairBoard = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptyPairBoard { static constexpr ::std::uintptr_t rva = 0xC1198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyPairBoard"; using Fn = Fn_get_EmptyPairBoard; };
    ::OKIBCDEFAAM* get_EmptyPairBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_GET_EMPTYPAIRBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_GET_EMPTYPAIRBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmptyPairBoard = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_set_EmptyPairBoard { static constexpr ::std::uintptr_t rva = 0xC1198D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmptyPairBoard"; using Fn = Fn_set_EmptyPairBoard; };
    ::System::Void set_EmptyPairBoard(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_EHDECCFDHBN_SET_EMPTYPAIRBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_EHDECCFDHBN_SET_EMPTYPAIRBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJOBOPGHEIC__EHDECCFDHBN) == 0x20, "JJOBOPGHEIC__EHDECCFDHBN size mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_EmptyPairBoard_k_u_BackingField) == 0x10, "JJOBOPGHEIC__EHDECCFDHBN.m_EmptyPairBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_RequireSingleDiceToSatisfy_k_u_BackingField) == 0x18, "JJOBOPGHEIC__EHDECCFDHBN.m_RequireSingleDiceToSatisfy_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_HasAssignableBoardExceptEmptyPair_k_u_BackingField) == 0x19, "JJOBOPGHEIC__EHDECCFDHBN.m_HasAssignableBoardExceptEmptyPair_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_HasSatisfyingBoard_k_u_BackingField) == 0x1A, "JJOBOPGHEIC__EHDECCFDHBN.m_HasSatisfyingBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_HasAssignableBoard_k_u_BackingField) == 0x1B, "JJOBOPGHEIC__EHDECCFDHBN.m_HasAssignableBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__EHDECCFDHBN, m_RemainingDiceCount_k_u_BackingField) == 0x1C, "JJOBOPGHEIC__EHDECCFDHBN.m_RemainingDiceCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
