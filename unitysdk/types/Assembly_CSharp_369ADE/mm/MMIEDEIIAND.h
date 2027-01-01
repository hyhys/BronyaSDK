#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMIEDEIIAND_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1D360)
#define MMIEDEIIAND_OOCGNGDBNNN_OFFSET UNITYSDK_OFFSET(0xCA1D440)
#define MMIEDEIIAND_OOCGNGDBNNN_OFFSET_2 UNITYSDK_OFFSET(0xCA1DA50)
#define MMIEDEIIAND_HIPMAGHGNBK_OFFSET UNITYSDK_OFFSET(0xCA1E100)
#define MMIEDEIIAND_PGCJBDEHIHO_OFFSET UNITYSDK_OFFSET(0xCA1E440)
#define MMIEDEIIAND_DDGKJNMINPL_OFFSET UNITYSDK_OFFSET(0xCA1D7D0)
#define MMIEDEIIAND_DDGKJNMINPL_OFFSET_2 UNITYSDK_OFFSET(0xCA1DDD0)

namespace offsets {
struct MMIEDEIIAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x10u;
    static constexpr ::std::size_t kField_JKMKALIDPJH = 0x18u;
    static constexpr ::std::size_t kField_HEJEGOGBFMP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1D360u;
    static constexpr ::std::uintptr_t kRva_OOCGNGDBNNN = 0xCA1D440u;
    static constexpr int kSlot_OOCGNGDBNNN = 4;
    static constexpr ::std::uintptr_t kRva_OOCGNGDBNNN_2 = 0xCA1DA50u;
    static constexpr int kSlot_OOCGNGDBNNN_2 = 5;
    static constexpr ::std::uintptr_t kRva_HIPMAGHGNBK = 0xCA1E100u;
    static constexpr int kSlot_HIPMAGHGNBK = 6;
    static constexpr ::std::uintptr_t kRva_PGCJBDEHIHO = 0xCA1E440u;
    static constexpr int kSlot_PGCJBDEHIHO = 7;
    static constexpr ::std::uintptr_t kRva_DDGKJNMINPL = 0xCA1D7D0u;
    static constexpr ::std::uintptr_t kRva_DDGKJNMINPL_2 = 0xCA1DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMIEDEIIAND_TypeDefinitionIndex = 85924u;
#pragma pack(push, 1)
class MMIEDEIIAND : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::MMIEDEIIAND__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x10
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* JKMKALIDPJH; // 0x18
    ::JJNNAGMLCIC* HEJEGOGBFMP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JJNNAGMLCIC*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JJNNAGMLCIC* a1, ::RPG::Client::FateRin::Logging::ILoggerFactory* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJNNAGMLCIC*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOCGNGDBNNN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_OOCGNGDBNNN { static constexpr ::std::uintptr_t rva = 0xCA1D440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OOCGNGDBNNN"; using Fn = Fn_OOCGNGDBNNN; };
    ::RPG::AvatarSystem::IAvatar* OOCGNGDBNNN(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_OOCGNGDBNNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_OOCGNGDBNNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_OOCGNGDBNNN(::RPG::GameCore::FateRinHouguOwnerType a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OOCGNGDBNNN_2 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_OOCGNGDBNNN_2 { static constexpr ::std::uintptr_t rva = 0xCA1DA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOCGNGDBNNN"; using Fn = Fn_OOCGNGDBNNN_2; };
    ::RPG::AvatarSystem::IAvatar* OOCGNGDBNNN_2(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_OOCGNGDBNNN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_OOCGNGDBNNN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_OOCGNGDBNNN_2(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::GenderType a2) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HIPMAGHGNBK = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIPMAGHGNBK { static constexpr ::std::uintptr_t rva = 0xCA1E100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HIPMAGHGNBK"; using Fn = Fn_HIPMAGHGNBK; };
    ::RPG::AvatarSystem::IAvatar* HIPMAGHGNBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_HIPMAGHGNBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_HIPMAGHGNBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_HIPMAGHGNBK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PGCJBDEHIHO = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGCJBDEHIHO { static constexpr ::std::uintptr_t rva = 0xCA1E440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PGCJBDEHIHO"; using Fn = Fn_PGCJBDEHIHO; };
    ::RPG::AvatarSystem::IAvatar* PGCJBDEHIHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_PGCJBDEHIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_PGCJBDEHIHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_PGCJBDEHIHO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DDGKJNMINPL = ::CEKGGHILKPC* (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_DDGKJNMINPL { static constexpr ::std::uintptr_t rva = 0xCA1D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGKJNMINPL"; using Fn = Fn_DDGKJNMINPL; };
    static ::CEKGGHILKPC* DDGKJNMINPL(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_DDGKJNMINPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEKGGHILKPC* (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_DDGKJNMINPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDGKJNMINPL_2 = ::CEKGGHILKPC* (*)(::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_DDGKJNMINPL_2 { static constexpr ::std::uintptr_t rva = 0xCA1DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGKJNMINPL"; using Fn = Fn_DDGKJNMINPL_2; };
    static ::CEKGGHILKPC* DDGKJNMINPL_2(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_DDGKJNMINPL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEKGGHILKPC* (*)(::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_DDGKJNMINPL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMIEDEIIAND) == 0x28, "MMIEDEIIAND size mismatch");
static_assert(offsetof(MMIEDEIIAND, JKCNFDEAMDJ) == 0x10, "MMIEDEIIAND.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(MMIEDEIIAND, JKMKALIDPJH) == 0x18, "MMIEDEIIAND.JKMKALIDPJH offset mismatch");
static_assert(offsetof(MMIEDEIIAND, HEJEGOGBFMP) == 0x20, "MMIEDEIIAND.HEJEGOGBFMP offset mismatch");
UNITYSDK_DIAG_POP
