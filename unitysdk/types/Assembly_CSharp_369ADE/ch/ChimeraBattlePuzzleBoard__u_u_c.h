#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0A61B0)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A61F0)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_SPAWNWORK_B_6_0_OFFSET UNITYSDK_OFFSET(0xF0A6200)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_ADDSTREAMINGCALLBACK_B_41_0_OFFSET UNITYSDK_OFFSET(0xF0A6290)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_REMOVESTREAMINGSOURCE_B_47_0_OFFSET UNITYSDK_OFFSET(0xF0A6340)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBattlePuzzleBoard__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83065u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x488D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x488D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x488E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x488E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0A61B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A61F0u;
    static constexpr ::std::uintptr_t kRva_u_u_SpawnWork_b_u_6_0 = 0xF0A6200u;
    static constexpr ::std::uintptr_t kRva_u_u_AddStreamingCallback_b_u_41_0 = 0xF0A6290u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveStreamingSource_b_u_47_0 = 0xF0A6340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattlePuzzleBoard__u_u_c_TypeDefinitionIndex = 83065u;
#pragma pack(push, 1)
class ChimeraBattlePuzzleBoard__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattlePuzzleBoard__u_u_c_TypeDefinitionIndex, 0x488D0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattlePuzzleBoard__u_u_c_TypeDefinitionIndex, 0x488D8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattlePuzzleBoard__u_u_c_TypeDefinitionIndex, 0x488E0u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::ChimeraBattlePuzzleBoard__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::ChimeraBattlePuzzleBoard__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattlePuzzleBoard__u_u_c_TypeDefinitionIndex, 0x488E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0A61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SpawnWork_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SpawnWork_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF0A6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SpawnWork>b__6_0"; using Fn = Fn_u_u_SpawnWork_b_u_6_0; };
    ::System::Void u_u_SpawnWork_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_SPAWNWORK_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_SPAWNWORK_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddStreamingCallback_b_u_41_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddStreamingCallback_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xF0A6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddStreamingCallback>b__41_0"; using Fn = Fn_u_u_AddStreamingCallback_b_u_41_0; };
    ::System::Void u_u_AddStreamingCallback_b_u_41_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_ADDSTREAMINGCALLBACK_B_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_ADDSTREAMINGCALLBACK_B_41_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveStreamingSource_b_u_47_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RemoveStreamingSource_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xF0A6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveStreamingSource>b__47_0"; using Fn = Fn_u_u_RemoveStreamingSource_b_u_47_0; };
    ::System::Void u_u_RemoveStreamingSource_b_u_47_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_REMOVESTREAMINGSOURCE_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLEBOARD_U_U_C_REMOVESTREAMINGSOURCE_B_47_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattlePuzzleBoard__u_u_c) == 0x10, "ChimeraBattlePuzzleBoard__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
