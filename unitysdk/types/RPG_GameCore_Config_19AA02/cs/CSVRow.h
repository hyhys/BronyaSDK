#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CSVROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F605DA0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET UNITYSDK_OFFSET(0x1F605DD0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_2 UNITYSDK_OFFSET(0x1F605F40)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_3 UNITYSDK_OFFSET(0x1F605FF0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_4 UNITYSDK_OFFSET(0x1F6060C0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_5 UNITYSDK_OFFSET(0x1F6061E0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_6 UNITYSDK_OFFSET(0x1F6062B0)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_7 UNITYSDK_OFFSET(0x1F606370)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_8 UNITYSDK_OFFSET(0x1F606430)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_9 UNITYSDK_OFFSET(0x1F606500)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_10 UNITYSDK_OFFSET(0x1F606620)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_11 UNITYSDK_OFFSET(0x1F606740)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_12 UNITYSDK_OFFSET(0x1F606860)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_13 UNITYSDK_OFFSET(0x1F606980)
#define RPG_GAMECORE_CSVROW_COL_OFFSET_14 UNITYSDK_OFFSET(0x1F606AA0)
#define RPG_GAMECORE_CSVROW_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F606CC0)
#define RPG_GAMECORE_CSVROW_TOSTREAMWRITER_OFFSET UNITYSDK_OFFSET(0x1F606D20)
#define RPG_GAMECORE_CSVROW_CLEAR_OFFSET UNITYSDK_OFFSET(0x1F606F80)

namespace RPG::GameCore {
namespace offsets {
struct CSVRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11130u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Values = 0x10u;
    static constexpr ::std::size_t kField_m_Headers = 0x18u;
    static constexpr ::std::uint32_t kStatic__healFormulaTypeNames = 0x6D490u;
    static constexpr ::std::uint32_t kStatic__attackDamageTypeValues = 0x6D498u;
    static constexpr ::std::uint32_t kStatic__attackTypeNames = 0x6D4A0u;
    static constexpr ::std::uint32_t kStatic__skillTypeNames = 0x6D4A8u;
    static constexpr ::std::uint32_t kStatic__attackFormulaTypeNames = 0x6D4B0u;
    static constexpr ::std::uint32_t kStatic__attackDamageTypeNames = 0x6D4B8u;
    static constexpr ::std::uint32_t kStatic__teamTypeNames = 0x6D4C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F605DA0u;
    static constexpr ::std::uintptr_t kRva_Col = 0x1F605DD0u;
    static constexpr ::std::uintptr_t kRva_Col_2 = 0x1F605F40u;
    static constexpr ::std::uintptr_t kRva_Col_3 = 0x1F605FF0u;
    static constexpr ::std::uintptr_t kRva_Col_4 = 0x1F6060C0u;
    static constexpr ::std::uintptr_t kRva_Col_5 = 0x1F6061E0u;
    static constexpr ::std::uintptr_t kRva_Col_6 = 0x1F6062B0u;
    static constexpr ::std::uintptr_t kRva_Col_7 = 0x1F606370u;
    static constexpr ::std::uintptr_t kRva_Col_8 = 0x1F606430u;
    static constexpr ::std::uintptr_t kRva_Col_9 = 0x1F606500u;
    static constexpr ::std::uintptr_t kRva_Col_10 = 0x1F606620u;
    static constexpr ::std::uintptr_t kRva_Col_11 = 0x1F606740u;
    static constexpr ::std::uintptr_t kRva_Col_12 = 0x1F606860u;
    static constexpr ::std::uintptr_t kRva_Col_13 = 0x1F606980u;
    static constexpr ::std::uintptr_t kRva_Col_14 = 0x1F606AA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1F606CC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStreamWriter = 0x1F606D20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1F606F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CSVRow_TypeDefinitionIndex = 11130u;
#pragma pack(push, 1)
class CSVRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_Values; // 0x10
    ::Il2CppArray<::System::String*>* m_Headers; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__healFormulaTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D490u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet__attackDamageTypeValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D498u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__attackTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D4A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__skillTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D4A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__attackFormulaTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D4B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__attackDamageTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D4B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__teamTypeNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CSVRow_TypeDefinitionIndex, 0x6D4C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F605DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Col = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Col { static constexpr ::std::uintptr_t rva = 0x1F605DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col; };
    ::RPG::GameCore::CSVRow* Col(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_2 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Col_2 { static constexpr ::std::uintptr_t rva = 0x1F605F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_2; };
    ::RPG::GameCore::CSVRow* Col_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_3 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Col_3 { static constexpr ::std::uintptr_t rva = 0x1F605FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_3; };
    ::RPG::GameCore::CSVRow* Col_3(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_4 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Col_4 { static constexpr ::std::uintptr_t rva = 0x1F6060C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_4; };
    ::RPG::GameCore::CSVRow* Col_4(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_5 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Col_5 { static constexpr ::std::uintptr_t rva = 0x1F6061E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_5; };
    ::RPG::GameCore::CSVRow* Col_5(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_6 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Col_6 { static constexpr ::std::uintptr_t rva = 0x1F6062B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_6; };
    ::RPG::GameCore::CSVRow* Col_6(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_7 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Col_7 { static constexpr ::std::uintptr_t rva = 0x1F606370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_7; };
    ::RPG::GameCore::CSVRow* Col_7(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_7);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_8 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Col_8 { static constexpr ::std::uintptr_t rva = 0x1F606430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_8; };
    ::RPG::GameCore::CSVRow* Col_8(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_9 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_Col_9 { static constexpr ::std::uintptr_t rva = 0x1F606500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_9; };
    ::RPG::GameCore::CSVRow* Col_9(::System::String* a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_9);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_10 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_Col_10 { static constexpr ::std::uintptr_t rva = 0x1F606620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_10; };
    ::RPG::GameCore::CSVRow* Col_10(::System::String* a1, ::RPG::GameCore::SkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_10);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_11 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_Col_11 { static constexpr ::std::uintptr_t rva = 0x1F606740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_11; };
    ::RPG::GameCore::CSVRow* Col_11(::System::String* a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_11);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_12 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::HealFormulaType, const ::MethodInfo*);
    struct Hook_Col_12 { static constexpr ::std::uintptr_t rva = 0x1F606860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_12; };
    ::RPG::GameCore::CSVRow* Col_12(::System::String* a1, ::RPG::GameCore::HealFormulaType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::HealFormulaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_12);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_13 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackFormulaType, const ::MethodInfo*);
    struct Hook_Col_13 { static constexpr ::std::uintptr_t rva = 0x1F606980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_13; };
    ::RPG::GameCore::CSVRow* Col_13(::System::String* a1, ::RPG::GameCore::AttackFormulaType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackFormulaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_13);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Col_14 = ::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_Col_14 { static constexpr ::std::uintptr_t rva = 0x1F606AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Col"; using Fn = Fn_Col_14; };
    ::RPG::GameCore::CSVRow* Col_14(::System::String* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_COL_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, ::System::String*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_COL_OFFSET_14);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1F606CC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStreamWriter = ::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_ToStreamWriter { static constexpr ::std::uintptr_t rva = 0x1F606D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStreamWriter"; using Fn = Fn_ToStreamWriter; };
    ::System::Void ToStreamWriter(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_TOSTREAMWRITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_TOSTREAMWRITER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1F606F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CSVROW_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CSVROW_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CSVRow) == 0x20, "CSVRow size mismatch");
static_assert(offsetof(CSVRow, m_Values) == 0x10, "CSVRow.m_Values offset mismatch");
static_assert(offsetof(CSVRow, m_Headers) == 0x18, "CSVRow.m_Headers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
