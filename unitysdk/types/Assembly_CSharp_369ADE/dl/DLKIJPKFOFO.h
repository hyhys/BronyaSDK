#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLKIJPKFOFO_CTOR_OFFSET UNITYSDK_OFFSET(0x11679080)
#define DLKIJPKFOFO_PAFDPEKNFDB_OFFSET UNITYSDK_OFFSET(0x116782B0)
#define DLKIJPKFOFO_KFJEGIEJPBM_OFFSET UNITYSDK_OFFSET(0x116788E0)
#define DLKIJPKFOFO_PELOBFPNPNJ_OFFSET UNITYSDK_OFFSET(0x11678ED0)
#define DLKIJPKFOFO_MDDCJDHPFAN_OFFSET UNITYSDK_OFFSET(0x116786D0)

namespace offsets {
struct DLKIJPKFOFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11679080u;
    static constexpr int kSlot_DPJAHBLOBOM = 4;
    static constexpr ::std::uintptr_t kRva_PAFDPEKNFDB = 0x116782B0u;
    static constexpr ::std::uintptr_t kRva_KFJEGIEJPBM = 0x116788E0u;
    static constexpr ::std::uintptr_t kRva_PELOBFPNPNJ = 0x11678ED0u;
    static constexpr ::std::uintptr_t kRva_MDDCJDHPFAN = 0x116786D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKIJPKFOFO_TypeDefinitionIndex = 68078u;
#pragma pack(push, 1)
class DLKIJPKFOFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11679080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKIJPKFOFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKIJPKFOFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_DPJAHBLOBOM(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PAFDPEKNFDB = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PAFDPEKNFDB { static constexpr ::std::uintptr_t rva = 0x116782B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFDPEKNFDB"; using Fn = Fn_PAFDPEKNFDB; };
    ::RPG::AvatarSystem::IAvatar* PAFDPEKNFDB(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKIJPKFOFO_PAFDPEKNFDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKIJPKFOFO_PAFDPEKNFDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFJEGIEJPBM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_KFJEGIEJPBM { static constexpr ::std::uintptr_t rva = 0x116788E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJEGIEJPBM"; using Fn = Fn_KFJEGIEJPBM; };
    ::RPG::AvatarSystem::IAvatar* KFJEGIEJPBM(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKIJPKFOFO_KFJEGIEJPBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKIJPKFOFO_KFJEGIEJPBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PELOBFPNPNJ = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PELOBFPNPNJ { static constexpr ::std::uintptr_t rva = 0x11678ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELOBFPNPNJ"; using Fn = Fn_PELOBFPNPNJ; };
    ::RPG::AvatarSystem::IAvatar* PELOBFPNPNJ(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKIJPKFOFO_PELOBFPNPNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKIJPKFOFO_PELOBFPNPNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDDCJDHPFAN = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::AvatarSystem::IAvatar**, const ::MethodInfo*);
    struct Hook_MDDCJDHPFAN { static constexpr ::std::uintptr_t rva = 0x116786D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDCJDHPFAN"; using Fn = Fn_MDDCJDHPFAN; };
    ::System::Boolean MDDCJDHPFAN(::RPG::Client::GridFightRole* a1, ::RPG::AvatarSystem::IAvatar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKIJPKFOFO_MDDCJDHPFAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::AvatarSystem::IAvatar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKIJPKFOFO_MDDCJDHPFAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKIJPKFOFO) == 0x10, "DLKIJPKFOFO size mismatch");
UNITYSDK_DIAG_POP
