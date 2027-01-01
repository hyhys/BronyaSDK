#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAB170)
#define RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CREATE_OFFSET UNITYSDK_OFFSET(0xDCAB100)
#define RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_GET_CURRENTSELECTCARDINDEX_OFFSET UNITYSDK_OFFSET(0xDCAB180)
#define RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_SET_CURRENTSELECTCARDINDEX_OFFSET UNITYSDK_OFFSET(0xDCAB190)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PreviewSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentSelectCardIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAB170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCAB100u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSelectCardIndex = 0xDCAB180u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSelectCardIndex = 0xDCAB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreviewSnapshot_TypeDefinitionIndex = 79870u;
#pragma pack(push, 1)
class PreviewSnapshot : public ::Il2CppObject {
public:
    ::System::Int32 m_CurrentSelectCardIndex_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::PreviewSnapshot* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCAB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::PreviewSnapshot* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::PreviewSnapshot* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentSelectCardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSelectCardIndex { static constexpr ::std::uintptr_t rva = 0xDCAB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSelectCardIndex"; using Fn = Fn_get_CurrentSelectCardIndex; };
    ::System::Int32 get_CurrentSelectCardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_GET_CURRENTSELECTCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_GET_CURRENTSELECTCARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSelectCardIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentSelectCardIndex { static constexpr ::std::uintptr_t rva = 0xDCAB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSelectCardIndex"; using Fn = Fn_set_CurrentSelectCardIndex; };
    ::System::Void set_CurrentSelectCardIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_SET_CURRENTSELECTCARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREVIEWSNAPSHOT_SET_CURRENTSELECTCARDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreviewSnapshot) == 0x18, "PreviewSnapshot size mismatch");
static_assert(offsetof(PreviewSnapshot, m_CurrentSelectCardIndex_k_u_BackingField) == 0x10, "PreviewSnapshot.m_CurrentSelectCardIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
