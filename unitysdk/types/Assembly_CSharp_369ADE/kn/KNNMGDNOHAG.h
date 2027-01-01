#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define KNNMGDNOHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E6B90)
#define KNNMGDNOHAG_AFMMJIONOPN_OFFSET UNITYSDK_OFFSET(0xC4E62F0)
#define KNNMGDNOHAG_DKKODCDDGLC_OFFSET UNITYSDK_OFFSET(0xC4E6430)
#define KNNMGDNOHAG_DKKODCDDGLC_OFFSET_2 UNITYSDK_OFFSET(0xC4E64B0)
#define KNNMGDNOHAG_DPOPBEDMFOK_OFFSET UNITYSDK_OFFSET(0xC4E66C0)
#define KNNMGDNOHAG_DCMBPKCCLCL_OFFSET UNITYSDK_OFFSET(0xC4E67F0)
#define KNNMGDNOHAG_JEKPOFFDGEL_OFFSET UNITYSDK_OFFSET(0xC4E68A0)
#define KNNMGDNOHAG_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xC4E6990)
#define KNNMGDNOHAG_HMIOIJENBFE_OFFSET UNITYSDK_OFFSET(0xC4E6A70)

namespace offsets {
struct KNNMGDNOHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66388u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIICJGAAJCA = 0x10u;
    static constexpr ::std::size_t kField_GDOBDJIELPD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E6B90u;
    static constexpr ::std::uintptr_t kRva_AFMMJIONOPN = 0xC4E62F0u;
    static constexpr ::std::uintptr_t kRva_DKKODCDDGLC = 0xC4E6430u;
    static constexpr ::std::uintptr_t kRva_DKKODCDDGLC_2 = 0xC4E64B0u;
    static constexpr ::std::uintptr_t kRva_DPOPBEDMFOK = 0xC4E66C0u;
    static constexpr ::std::uintptr_t kRva_DCMBPKCCLCL = 0xC4E67F0u;
    static constexpr ::std::uintptr_t kRva_JEKPOFFDGEL = 0xC4E68A0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xC4E6990u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_HMIOIJENBFE = 0xC4E6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNNMGDNOHAG_TypeDefinitionIndex = 66388u;
#pragma pack(push, 1)
class KNNMGDNOHAG : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* DIICJGAAJCA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* GDOBDJIELPD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMMJIONOPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFMMJIONOPN { static constexpr ::std::uintptr_t rva = 0xC4E62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMMJIONOPN"; using Fn = Fn_AFMMJIONOPN; };
    ::System::Void AFMMJIONOPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_AFMMJIONOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_AFMMJIONOPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKODCDDGLC = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DKKODCDDGLC { static constexpr ::std::uintptr_t rva = 0xC4E6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKODCDDGLC"; using Fn = Fn_DKKODCDDGLC; };
    ::System::String* DKKODCDDGLC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_DKKODCDDGLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_DKKODCDDGLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKODCDDGLC_2 = ::System::String* (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_DKKODCDDGLC_2 { static constexpr ::std::uintptr_t rva = 0xC4E64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKODCDDGLC"; using Fn = Fn_DKKODCDDGLC_2; };
    ::System::String* DKKODCDDGLC_2(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_DKKODCDDGLC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_DKKODCDDGLC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPOPBEDMFOK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPOPBEDMFOK { static constexpr ::std::uintptr_t rva = 0xC4E66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOPBEDMFOK"; using Fn = Fn_DPOPBEDMFOK; };
    ::System::Void DPOPBEDMFOK(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_DPOPBEDMFOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_DPOPBEDMFOK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DCMBPKCCLCL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCMBPKCCLCL { static constexpr ::std::uintptr_t rva = 0xC4E67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMBPKCCLCL"; using Fn = Fn_DCMBPKCCLCL; };
    ::System::Void DCMBPKCCLCL(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_DCMBPKCCLCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_DCMBPKCCLCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEKPOFFDGEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEKPOFFDGEL { static constexpr ::std::uintptr_t rva = 0xC4E68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKPOFFDGEL"; using Fn = Fn_JEKPOFFDGEL; };
    ::System::Void JEKPOFFDGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_JEKPOFFDGEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_JEKPOFFDGEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xC4E6990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HMIOIJENBFE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMIOIJENBFE { static constexpr ::std::uintptr_t rva = 0xC4E6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMIOIJENBFE"; using Fn = Fn_HMIOIJENBFE; };
    ::System::Void HMIOIJENBFE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNNMGDNOHAG_HMIOIJENBFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNNMGDNOHAG_HMIOIJENBFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNNMGDNOHAG) == 0x20, "KNNMGDNOHAG size mismatch");
static_assert(offsetof(KNNMGDNOHAG, DIICJGAAJCA) == 0x10, "KNNMGDNOHAG.DIICJGAAJCA offset mismatch");
static_assert(offsetof(KNNMGDNOHAG, GDOBDJIELPD) == 0x18, "KNNMGDNOHAG.GDOBDJIELPD offset mismatch");
UNITYSDK_DIAG_POP
