#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGBHDLFLCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC714EF0)
#define LJGBHDLFLCA_NICPOPJIFKC_OFFSET UNITYSDK_OFFSET(0xC715020)
#define LJGBHDLFLCA_CPBGIHFIHGG_OFFSET UNITYSDK_OFFSET(0xC715260)
#define LJGBHDLFLCA_KFJEGIEJPBM_OFFSET UNITYSDK_OFFSET(0xC715070)
#define LJGBHDLFLCA_EPKGDEJAAJH_OFFSET UNITYSDK_OFFSET(0xC7152F0)

namespace offsets {
struct LJGBHDLFLCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65445u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPFNKPGFIFA = 0x10u;
    static constexpr ::std::size_t kField_IGDOPPODBGI = 0x18u;
    static constexpr ::std::size_t kField_HEJEGOGBFMP = 0x20u;
    static constexpr ::std::size_t kField_IIGOMJPLLBD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC714EF0u;
    static constexpr ::std::uintptr_t kRva_NICPOPJIFKC = 0xC715020u;
    static constexpr ::std::uintptr_t kRva_CPBGIHFIHGG = 0xC715260u;
    static constexpr ::std::uintptr_t kRva_KFJEGIEJPBM = 0xC715070u;
    static constexpr ::std::uintptr_t kRva_EPKGDEJAAJH = 0xC7152F0u;
    static constexpr int kSlot_EPKGDEJAAJH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGBHDLFLCA_TypeDefinitionIndex = 65445u;
#pragma pack(push, 1)
class LJGBHDLFLCA : public ::Il2CppObject {
public:
    ::PCNOHEGKHKM* LPFNKPGFIFA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::Avatar*>* IGDOPPODBGI; // 0x18
    ::DBLIGELPPIA* HEJEGOGBFMP; // 0x20
    ::ICHBMEFJIHP* IIGOMJPLLBD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DBLIGELPPIA*, ::ICHBMEFJIHP*, ::PCNOHEGKHKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC714EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DBLIGELPPIA* a1, ::ICHBMEFJIHP* a2, ::PCNOHEGKHKM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBHDLFLCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBLIGELPPIA*, ::ICHBMEFJIHP*, ::PCNOHEGKHKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBHDLFLCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NICPOPJIFKC = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_NICPOPJIFKC { static constexpr ::std::uintptr_t rva = 0xC715020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICPOPJIFKC"; using Fn = Fn_NICPOPJIFKC; };
    ::RPG::AvatarSystem::IAvatar* NICPOPJIFKC(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBHDLFLCA_NICPOPJIFKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBHDLFLCA_NICPOPJIFKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPBGIHFIHGG = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::Avatar*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_CPBGIHFIHGG { static constexpr ::std::uintptr_t rva = 0xC715260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBGIHFIHGG"; using Fn = Fn_CPBGIHFIHGG; };
    ::System::Boolean CPBGIHFIHGG(::RPG::AvatarSystem::Avatar* a1, ::AHHNGJGLOKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBHDLFLCA_CPBGIHFIHGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::Avatar*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBHDLFLCA_CPBGIHFIHGG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFJEGIEJPBM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_KFJEGIEJPBM { static constexpr ::std::uintptr_t rva = 0xC715070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJEGIEJPBM"; using Fn = Fn_KFJEGIEJPBM; };
    ::RPG::AvatarSystem::IAvatar* KFJEGIEJPBM(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBHDLFLCA_KFJEGIEJPBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBHDLFLCA_KFJEGIEJPBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPKGDEJAAJH = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_EPKGDEJAAJH { static constexpr ::std::uintptr_t rva = 0xC7152F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPKGDEJAAJH"; using Fn = Fn_EPKGDEJAAJH; };
    ::RPG::AvatarSystem::IAvatar* EPKGDEJAAJH(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBHDLFLCA_EPKGDEJAAJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBHDLFLCA_EPKGDEJAAJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_EPKGDEJAAJH(::AHHNGJGLOKA* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGBHDLFLCA) == 0x30, "LJGBHDLFLCA size mismatch");
static_assert(offsetof(LJGBHDLFLCA, LPFNKPGFIFA) == 0x10, "LJGBHDLFLCA.LPFNKPGFIFA offset mismatch");
static_assert(offsetof(LJGBHDLFLCA, IGDOPPODBGI) == 0x18, "LJGBHDLFLCA.IGDOPPODBGI offset mismatch");
static_assert(offsetof(LJGBHDLFLCA, HEJEGOGBFMP) == 0x20, "LJGBHDLFLCA.HEJEGOGBFMP offset mismatch");
static_assert(offsetof(LJGBHDLFLCA, IIGOMJPLLBD) == 0x28, "LJGBHDLFLCA.IIGOMJPLLBD offset mismatch");
UNITYSDK_DIAG_POP
