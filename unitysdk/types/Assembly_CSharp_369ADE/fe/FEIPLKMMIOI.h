#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEIPLKMMIOI_CTOR_OFFSET UNITYSDK_OFFSET(0x17164BE0)
#define FEIPLKMMIOI_OOCGNGDBNNN_OFFSET UNITYSDK_OFFSET(0x17164C90)
#define FEIPLKMMIOI_HIPMAGHGNBK_OFFSET UNITYSDK_OFFSET(0x17164D60)
#define FEIPLKMMIOI_PGCJBDEHIHO_OFFSET UNITYSDK_OFFSET(0x17164DC0)

namespace offsets {
struct FEIPLKMMIOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KANLOKJNAEB = 0x10u;
    static constexpr ::std::size_t kField_BNIJMCMIILO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17164BE0u;
    static constexpr ::std::uintptr_t kRva_OOCGNGDBNNN = 0x17164C90u;
    static constexpr ::std::uintptr_t kRva_HIPMAGHGNBK = 0x17164D60u;
    static constexpr ::std::uintptr_t kRva_PGCJBDEHIHO = 0x17164DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEIPLKMMIOI_TypeDefinitionIndex = 85910u;
#pragma pack(push, 1)
class FEIPLKMMIOI : public ::Il2CppObject {
public:
    ::LJGLKFAABMN* KANLOKJNAEB; // 0x10
    ::BOKKFAJCOLI* BNIJMCMIILO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJGLKFAABMN*, ::BOKKFAJCOLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17164BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJGLKFAABMN* a1, ::BOKKFAJCOLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIPLKMMIOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJGLKFAABMN*, ::BOKKFAJCOLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIPLKMMIOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOCGNGDBNNN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_OOCGNGDBNNN { static constexpr ::std::uintptr_t rva = 0x17164C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCGNGDBNNN"; using Fn = Fn_OOCGNGDBNNN; };
    ::RPG::AvatarSystem::IAvatar* OOCGNGDBNNN(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIPLKMMIOI_OOCGNGDBNNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIPLKMMIOI_OOCGNGDBNNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIPMAGHGNBK = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIPMAGHGNBK { static constexpr ::std::uintptr_t rva = 0x17164D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPMAGHGNBK"; using Fn = Fn_HIPMAGHGNBK; };
    ::RPG::AvatarSystem::IAvatar* HIPMAGHGNBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIPLKMMIOI_HIPMAGHGNBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIPLKMMIOI_HIPMAGHGNBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCJBDEHIHO = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGCJBDEHIHO { static constexpr ::std::uintptr_t rva = 0x17164DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCJBDEHIHO"; using Fn = Fn_PGCJBDEHIHO; };
    ::RPG::AvatarSystem::IAvatar* PGCJBDEHIHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEIPLKMMIOI_PGCJBDEHIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEIPLKMMIOI_PGCJBDEHIHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEIPLKMMIOI) == 0x20, "FEIPLKMMIOI size mismatch");
static_assert(offsetof(FEIPLKMMIOI, KANLOKJNAEB) == 0x10, "FEIPLKMMIOI.KANLOKJNAEB offset mismatch");
static_assert(offsetof(FEIPLKMMIOI, BNIJMCMIILO) == 0x18, "FEIPLKMMIOI.BNIJMCMIILO offset mismatch");
UNITYSDK_DIAG_POP
