#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBHNGJPNJKM_CTOR_OFFSET UNITYSDK_OFFSET(0x173CAA50)
#define GBHNGJPNJKM_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x173CA810)
#define GBHNGJPNJKM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173CA8F0)
#define GBHNGJPNJKM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x173CA980)

namespace offsets {
struct GBHNGJPNJKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65241u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CAA50u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x173CA810u;
    static constexpr int kSlot_ANALOEDDDHD = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173CA8F0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x173CA980u;
    static constexpr int kSlot_LJBCDJNNBJH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBHNGJPNJKM_TypeDefinitionIndex = 65241u;
#pragma pack(push, 1)
class GBHNGJPNJKM : public ::Il2CppObject {
public:
    ::RPG::GameCore::ServantRowData* APPIHABBCGK; // 0x10
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHNGJPNJKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHNGJPNJKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x173CA810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::RPG::GameCore::ServantRowData* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHNGJPNJKM_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHNGJPNJKM_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ServantRowData* CallVirtual_ANALOEDDDHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ServantRowData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173CA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHNGJPNJKM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHNGJPNJKM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x173CA980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHNGJPNJKM_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHNGJPNJKM_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBHNGJPNJKM) == 0x20, "GBHNGJPNJKM size mismatch");
static_assert(offsetof(GBHNGJPNJKM, APPIHABBCGK) == 0x10, "GBHNGJPNJKM.APPIHABBCGK offset mismatch");
static_assert(offsetof(GBHNGJPNJKM, BBBMGEAKHEB) == 0x18, "GBHNGJPNJKM.BBBMGEAKHEB offset mismatch");
UNITYSDK_DIAG_POP
