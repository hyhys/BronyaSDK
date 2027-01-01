#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSEMNPC_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E6E50)
#define RPG_CLIENT_ASSEMNPC_GMBIJPEBGKB_OFFSET UNITYSDK_OFFSET(0xD8E6A50)
#define RPG_CLIENT_ASSEMNPC_LOKHNOJCFIJ_OFFSET UNITYSDK_OFFSET(0xD8E6C10)
#define RPG_CLIENT_ASSEMNPC_NLMEOBGFJBM_OFFSET UNITYSDK_OFFSET(0xD8E6DB0)
#define RPG_CLIENT_ASSEMNPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD8E6E90)
#define RPG_CLIENT_ASSEMNPC_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8E6F60)
#define RPG_CLIENT_ASSEMNPC_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8E6FA0)

namespace RPG::Client {
namespace offsets {
struct AssemNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62424u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssemNPCID = 0x10u;
    static constexpr ::std::size_t kField_WorldOverride = 0x18u;
    static constexpr ::std::size_t kField_Face = 0x20u;
    static constexpr ::std::size_t kField_FaceMat = 0x28u;
    static constexpr ::std::size_t kField_Body = 0x30u;
    static constexpr ::std::size_t kField_BodyMat = 0x38u;
    static constexpr ::std::size_t kField_Hair = 0x40u;
    static constexpr ::std::size_t kField_HairMat = 0x48u;
    static constexpr ::std::size_t kField_Item = 0x50u;
    static constexpr ::std::size_t kField_ItemMat = 0x58u;
    static constexpr ::std::size_t kField_MatVariantKeys = 0x60u;
    static constexpr ::std::size_t kField_AnimatorPath = 0x68u;
    static constexpr ::std::size_t kField_BodySizeInt = 0x70u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x78u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E6E50u;
    static constexpr ::std::uintptr_t kRva_GMBIJPEBGKB = 0xD8E6A50u;
    static constexpr ::std::uintptr_t kRva_LOKHNOJCFIJ = 0xD8E6C10u;
    static constexpr ::std::uintptr_t kRva_NLMEOBGFJBM = 0xD8E6DB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD8E6E90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0xD8E6F60u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0xD8E6FA0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPC_TypeDefinitionIndex = 62424u;
#pragma pack(push, 1)
class AssemNPC : public ::Il2CppObject {
public:
    ::System::String* AssemNPCID; // 0x10
    ::System::String* WorldOverride; // 0x18
    ::System::String* Face; // 0x20
    ::System::String* FaceMat; // 0x28
    ::System::String* Body; // 0x30
    ::System::String* BodyMat; // 0x38
    ::System::String* Hair; // 0x40
    ::System::String* HairMat; // 0x48
    ::System::String* Item; // 0x50
    ::System::String* ItemMat; // 0x58
    ::Il2CppList<::System::String*>* MatVariantKeys; // 0x60
    ::System::String* AnimatorPath; // 0x68
    ::System::Int32 BodySizeInt; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* FreeStyleCharacterID; // 0x78
    ::System::String* FreeStyleCharacterConfigPath; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMBIJPEBGKB = ::System::Boolean (*)(void*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_GMBIJPEBGKB { static constexpr ::std::uintptr_t rva = 0xD8E6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBIJPEBGKB"; using Fn = Fn_GMBIJPEBGKB; };
    ::System::Boolean GMBIJPEBGKB(::RPG::Client::AssemNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_GMBIJPEBGKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_GMBIJPEBGKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOKHNOJCFIJ = ::System::Boolean (*)(::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_LOKHNOJCFIJ { static constexpr ::std::uintptr_t rva = 0xD8E6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKHNOJCFIJ"; using Fn = Fn_LOKHNOJCFIJ; };
    static ::System::Boolean LOKHNOJCFIJ(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_LOKHNOJCFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_LOKHNOJCFIJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLMEOBGFJBM = ::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*);
    struct Hook_NLMEOBGFJBM { static constexpr ::std::uintptr_t rva = 0xD8E6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMEOBGFJBM"; using Fn = Fn_NLMEOBGFJBM; };
    ::RPG::Client::AssemNPC* NLMEOBGFJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_NLMEOBGFJBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_NLMEOBGFJBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD8E6E90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0xD8E6F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0xD8E6FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPC_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPC_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPC) == 0x88, "AssemNPC size mismatch");
static_assert(offsetof(AssemNPC, AssemNPCID) == 0x10, "AssemNPC.AssemNPCID offset mismatch");
static_assert(offsetof(AssemNPC, WorldOverride) == 0x18, "AssemNPC.WorldOverride offset mismatch");
static_assert(offsetof(AssemNPC, Face) == 0x20, "AssemNPC.Face offset mismatch");
static_assert(offsetof(AssemNPC, FaceMat) == 0x28, "AssemNPC.FaceMat offset mismatch");
static_assert(offsetof(AssemNPC, Body) == 0x30, "AssemNPC.Body offset mismatch");
static_assert(offsetof(AssemNPC, BodyMat) == 0x38, "AssemNPC.BodyMat offset mismatch");
static_assert(offsetof(AssemNPC, Hair) == 0x40, "AssemNPC.Hair offset mismatch");
static_assert(offsetof(AssemNPC, HairMat) == 0x48, "AssemNPC.HairMat offset mismatch");
static_assert(offsetof(AssemNPC, Item) == 0x50, "AssemNPC.Item offset mismatch");
static_assert(offsetof(AssemNPC, ItemMat) == 0x58, "AssemNPC.ItemMat offset mismatch");
static_assert(offsetof(AssemNPC, MatVariantKeys) == 0x60, "AssemNPC.MatVariantKeys offset mismatch");
static_assert(offsetof(AssemNPC, AnimatorPath) == 0x68, "AssemNPC.AnimatorPath offset mismatch");
static_assert(offsetof(AssemNPC, BodySizeInt) == 0x70, "AssemNPC.BodySizeInt offset mismatch");
static_assert(offsetof(AssemNPC, FreeStyleCharacterID) == 0x78, "AssemNPC.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(AssemNPC, FreeStyleCharacterConfigPath) == 0x80, "AssemNPC.FreeStyleCharacterConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
