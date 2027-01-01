#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPOKMKKMGAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC84DCC0)
#define LPOKMKKMGAL_LEAFDECAGPG_OFFSET UNITYSDK_OFFSET(0xC84DD10)
#define LPOKMKKMGAL_ACFBHGPNMHG_OFFSET UNITYSDK_OFFSET(0xC84DDC0)
#define LPOKMKKMGAL_AHKNIGNFOGC_OFFSET UNITYSDK_OFFSET(0xC84DE70)
#define LPOKMKKMGAL_BDIAJMKNMKM_OFFSET UNITYSDK_OFFSET(0xC84DEC0)

namespace offsets {
struct LPOKMKKMGAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AILJGGPJPFN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84DCC0u;
    static constexpr ::std::uintptr_t kRva_LEAFDECAGPG = 0xC84DD10u;
    static constexpr ::std::uintptr_t kRva_ACFBHGPNMHG = 0xC84DDC0u;
    static constexpr ::std::uintptr_t kRva_AHKNIGNFOGC = 0xC84DE70u;
    static constexpr int kSlot_AHKNIGNFOGC = 4;
    static constexpr ::std::uintptr_t kRva_BDIAJMKNMKM = 0xC84DEC0u;
    static constexpr int kSlot_BDIAJMKNMKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOKMKKMGAL_TypeDefinitionIndex = 65388u;
#pragma pack(push, 1)
class LPOKMKKMGAL : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* AILJGGPJPFN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOKMKKMGAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOKMKKMGAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEAFDECAGPG = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_LEAFDECAGPG { static constexpr ::std::uintptr_t rva = 0xC84DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAFDECAGPG"; using Fn = Fn_LEAFDECAGPG; };
    ::RPG::AvatarSystem::AvatarPath* LEAFDECAGPG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOKMKKMGAL_LEAFDECAGPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOKMKKMGAL_LEAFDECAGPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACFBHGPNMHG = ::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_ACFBHGPNMHG { static constexpr ::std::uintptr_t rva = 0xC84DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFBHGPNMHG"; using Fn = Fn_ACFBHGPNMHG; };
    ::System::UInt32 ACFBHGPNMHG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOKMKKMGAL_ACFBHGPNMHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOKMKKMGAL_ACFBHGPNMHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHKNIGNFOGC = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_AHKNIGNFOGC { static constexpr ::std::uintptr_t rva = 0xC84DE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AHKNIGNFOGC"; using Fn = Fn_AHKNIGNFOGC; };
    ::RPG::AvatarSystem::AvatarPath* AHKNIGNFOGC(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOKMKKMGAL_AHKNIGNFOGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOKMKKMGAL_AHKNIGNFOGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarPath* CallVirtual_AHKNIGNFOGC(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarPath*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BDIAJMKNMKM = ::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_BDIAJMKNMKM { static constexpr ::std::uintptr_t rva = 0xC84DEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BDIAJMKNMKM"; using Fn = Fn_BDIAJMKNMKM; };
    ::System::UInt32 BDIAJMKNMKM(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOKMKKMGAL_BDIAJMKNMKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOKMKKMGAL_BDIAJMKNMKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BDIAJMKNMKM(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOKMKKMGAL) == 0x18, "LPOKMKKMGAL size mismatch");
static_assert(offsetof(LPOKMKKMGAL, AILJGGPJPFN) == 0x10, "LPOKMKKMGAL.AILJGGPJPFN offset mismatch");
UNITYSDK_DIAG_POP
