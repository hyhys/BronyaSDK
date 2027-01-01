#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFDC0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_OBTAINED_OFFSET UNITYSDK_OFFSET(0x173A0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_OBTAINED_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_SHOWGOTO_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_SHOWGOTO_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_CANGOTOAVATAR_OFFSET UNITYSDK_OFFSET(0xEFE10)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEFE90)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEFEA0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD506750)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD506780)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEFEC0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xEFED0)
#define RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEFF10)

namespace RPG::AvatarSystem {
namespace offsets {
struct SeriesSkillsBuffedAvatarDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Obtained_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ShowGoto_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEFDC0u;
    static constexpr ::std::uintptr_t kRva_get_Obtained = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_Obtained = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowGoto = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_ShowGoto = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_CanGotoAvatar = 0xEFE10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEFE90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xEFEA0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD506750u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD506780u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEFEC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEFED0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEFF10u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SeriesSkillsBuffedAvatarDisplayData_TypeDefinitionIndex = 54139u;
#pragma pack(push, 1)
struct SeriesSkillsBuffedAvatarDisplayData {
    ::OIPMNNAHIFP m_Identifier_k_u_BackingField; // 0x0
    ::System::Boolean m_Obtained_k_u_BackingField; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::Il2CppObject* m_ShowGoto_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Identifier = ::OIPMNNAHIFP (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::OIPMNNAHIFP get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIPMNNAHIFP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Obtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Obtained { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Obtained"; using Fn = Fn_get_Obtained; };
    ::System::Boolean get_Obtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_OBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_OBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Obtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Obtained { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Obtained"; using Fn = Fn_set_Obtained; };
    ::System::Void set_Obtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_OBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_OBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowGoto = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowGoto { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowGoto"; using Fn = Fn_get_ShowGoto; };
    ::Il2CppObject* get_ShowGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_SHOWGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GET_SHOWGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowGoto = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowGoto { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowGoto"; using Fn = Fn_set_ShowGoto; };
    ::System::Void set_ShowGoto(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_SHOWGOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_SET_SHOWGOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanGotoAvatar = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanGotoAvatar { static constexpr ::std::uintptr_t rva = 0xEFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanGotoAvatar"; using Fn = Fn_CanGotoAvatar; };
    ::System::Boolean CanGotoAvatar(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_CANGOTOAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_CANGOTOAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEFE90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xEFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD506750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD506780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEFEC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEFED0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEFF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSBUFFEDAVATARDISPLAYDATA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::AvatarSystem::SeriesSkillsBuffedAvatarDisplayData a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SeriesSkillsBuffedAvatarDisplayData) == 0x10, "SeriesSkillsBuffedAvatarDisplayData size mismatch");
static_assert(offsetof(SeriesSkillsBuffedAvatarDisplayData, m_Identifier_k_u_BackingField) == 0x0, "SeriesSkillsBuffedAvatarDisplayData.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillsBuffedAvatarDisplayData, m_Obtained_k_u_BackingField) == 0x4, "SeriesSkillsBuffedAvatarDisplayData.m_Obtained_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillsBuffedAvatarDisplayData, m_ShowGoto_k_u_BackingField) == 0x8, "SeriesSkillsBuffedAvatarDisplayData.m_ShowGoto_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
