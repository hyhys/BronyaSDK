#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LICGOGNGGID.h"

#define RPG_CLIENT_TEAMBUILDRECIPE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6700F0)
#define RPG_CLIENT_TEAMBUILDRECIPE_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF66F210)
#define RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARID_OFFSET UNITYSDK_OFFSET(0xF66E900)
#define RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARPOSITION_OFFSET UNITYSDK_OFFSET(0xF66F220)
#define RPG_CLIENT_TEAMBUILDRECIPE_GET_TEAMMATES_OFFSET UNITYSDK_OFFSET(0xF66F230)
#define RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET UNITYSDK_OFFSET(0xF66D6C0)
#define RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF66E140)
#define RPG_CLIENT_TEAMBUILDRECIPE_CREATEBUILD_OFFSET UNITYSDK_OFFSET(0xF670100)
#define RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET UNITYSDK_OFFSET(0xF6704C0)
#define RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF670530)
#define RPG_CLIENT_TEAMBUILDRECIPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF670620)
#define RPG_CLIENT_TEAMBUILDRECIPE_TRYCONVERTAVATARID_OFFSET UNITYSDK_OFFSET(0xF66F240)
#define RPG_CLIENT_TEAMBUILDRECIPE_GETALTERNATIVEAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF66FB50)
#define RPG_CLIENT_TEAMBUILDRECIPE_CHECKCOLLETIONSCONTAINNUMBER_OFFSET UNITYSDK_OFFSET(0xF670670)

namespace RPG::Client {
namespace offsets {
struct TeamBuildRecipe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Teammates_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetAvatarPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6700F0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF66F210u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarID = 0xF66E900u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarPosition = 0xF66F220u;
    static constexpr ::std::uintptr_t kRva_get_Teammates = 0xF66F230u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF66D6C0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF66E140u;
    static constexpr ::std::uintptr_t kRva_CreateBuild = 0xF670100u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF6704C0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF670530u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF670620u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_m_TryConvertAvatarID = 0xF66F240u;
    static constexpr ::std::uintptr_t kRva_m_GetAlternativeAvatarIDs = 0xF66FB50u;
    static constexpr ::std::uintptr_t kRva_CheckColletionsContainNumber = 0xF670670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildRecipe_TypeDefinitionIndex = 71241u;
#pragma pack(push, 1)
class TeamBuildRecipe : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TeamBuildRecipe__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::TeamBuildRecipe__u_u_c_u_DisplayClass21_0;
    using u_u_GetAlternativeAvatarIDs_d_u_20 = ::RPG::Client::TeamBuildRecipe__u_u_GetAlternativeAvatarIDs_d_u_20;
    ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* m_Teammates_k_u_BackingField; // 0x10
    ::LICGOGNGGID m_Identifier_k_u_BackingField; // 0x18
    ::System::UInt32 m_TargetAvatarPosition_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LICGOGNGGID*, ::System::UInt32, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6700F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LICGOGNGGID* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICGOGNGGID*, ::System::UInt32, ::Il2CppArray<::RPG::Client::TeamBuildUnit*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Identifier = ::LICGOGNGGID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF66F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::LICGOGNGGID get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LICGOGNGGID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarID { static constexpr ::std::uintptr_t rva = 0xF66E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarID"; using Fn = Fn_get_TargetAvatarID; };
    ::System::UInt32 get_TargetAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarPosition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarPosition { static constexpr ::std::uintptr_t rva = 0xF66F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarPosition"; using Fn = Fn_get_TargetAvatarPosition; };
    ::System::UInt32 get_TargetAvatarPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GET_TARGETAVATARPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Teammates = ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teammates { static constexpr ::std::uintptr_t rva = 0xF66F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Teammates"; using Fn = Fn_get_Teammates; };
    ::Il2CppArray<::RPG::Client::TeamBuildUnit*>* get_Teammates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GET_TEAMMATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::TeamBuildUnit*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GET_TEAMMATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamBuildRecipe* (*)(::RPG::GameCore::TeamBuildConfigRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF66D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamBuildRecipe* Create(::RPG::GameCore::TeamBuildConfigRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuildRecipe* (*)(::RPG::GameCore::TeamBuildConfigRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::TeamBuildRecipe* (*)(::KOBGMGHMCLF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF66E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::TeamBuildRecipe* Create_2(::KOBGMGHMCLF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuildRecipe* (*)(::KOBGMGHMCLF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBuild = ::RPG::Client::TeamBuild* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateBuild { static constexpr ::std::uintptr_t rva = 0xF670100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBuild"; using Fn = Fn_CreateBuild; };
    ::RPG::Client::TeamBuild* CreateBuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_CREATEBUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuild* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_CREATEBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF6704C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TeamBuildRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TeamBuildRecipe* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF670530u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF670620u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_m_TryConvertAvatarID = ::System::Boolean (*)(::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryConvertAvatarID { static constexpr ::std::uintptr_t rva = 0xF66F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryConvertAvatarID"; using Fn = Fn_m_TryConvertAvatarID; };
    static ::System::Boolean m_TryConvertAvatarID(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_TRYCONVERTAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_TRYCONVERTAVATARID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetAlternativeAvatarIDs = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_GetAlternativeAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF66FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAlternativeAvatarIDs"; using Fn = Fn_m_GetAlternativeAvatarIDs; };
    static ::Il2CppObject* m_GetAlternativeAvatarIDs(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_GETALTERNATIVEAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_GETALTERNATIVEAVATARIDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckColletionsContainNumber = ::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CheckColletionsContainNumber { static constexpr ::std::uintptr_t rva = 0xF670670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckColletionsContainNumber"; using Fn = Fn_CheckColletionsContainNumber; };
    static ::System::Boolean CheckColletionsContainNumber(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDRECIPE_CHECKCOLLETIONSCONTAINNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDRECIPE_CHECKCOLLETIONSCONTAINNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildRecipe) == 0x28, "TeamBuildRecipe size mismatch");
static_assert(offsetof(TeamBuildRecipe, m_Teammates_k_u_BackingField) == 0x10, "TeamBuildRecipe.m_Teammates_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamBuildRecipe, m_Identifier_k_u_BackingField) == 0x18, "TeamBuildRecipe.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamBuildRecipe, m_TargetAvatarPosition_k_u_BackingField) == 0x20, "TeamBuildRecipe.m_TargetAvatarPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
