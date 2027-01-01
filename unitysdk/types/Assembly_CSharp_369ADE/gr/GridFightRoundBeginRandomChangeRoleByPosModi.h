#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE607940)
#define RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE6079E0)
#define RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_GET_POSINDEXS_OFFSET UNITYSDK_OFFSET(0xE607B00)
#define RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_SET_POSINDEXS_OFFSET UNITYSDK_OFFSET(0xE607B10)

namespace RPG::Client {
namespace offsets {
struct GridFightRoundBeginRandomChangeRoleByPosModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67792u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosIndexs_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE607940u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE6079E0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_PosIndexs = 0xE607B00u;
    static constexpr ::std::uintptr_t kRva_set_PosIndexs = 0xE607B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoundBeginRandomChangeRoleByPosModifier_TypeDefinitionIndex = 67792u;
#pragma pack(push, 1)
class GridFightRoundBeginRandomChangeRoleByPosModifier : public ::RPG::Client::GridFightGameModifier {
public:
    ::Il2CppList<::System::UInt32>* m_PosIndexs_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE607940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE6079E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_PosIndexs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndexs { static constexpr ::std::uintptr_t rva = 0xE607B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndexs"; using Fn = Fn_get_PosIndexs; };
    ::Il2CppList<::System::UInt32>* get_PosIndexs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_GET_POSINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_GET_POSINDEXS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndexs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PosIndexs { static constexpr ::std::uintptr_t rva = 0xE607B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndexs"; using Fn = Fn_set_PosIndexs; };
    ::System::Void set_PosIndexs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_SET_POSINDEXS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROUNDBEGINRANDOMCHANGEROLEBYPOSMODIFIER_SET_POSINDEXS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoundBeginRandomChangeRoleByPosModifier) == 0x30, "GridFightRoundBeginRandomChangeRoleByPosModifier size mismatch");
static_assert(offsetof(GridFightRoundBeginRandomChangeRoleByPosModifier, m_PosIndexs_k_u_BackingField) == 0x28, "GridFightRoundBeginRandomChangeRoleByPosModifier.m_PosIndexs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
