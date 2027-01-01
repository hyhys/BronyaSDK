#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGDFBGCMLEG_ICANOMDKDEO_OFFSET UNITYSDK_OFFSET(0x103C50)
#define AGDFBGCMLEG_MMJPADDGDDD_OFFSET UNITYSDK_OFFSET(0x103C60)
#define AGDFBGCMLEG_FLPLHJIANBD_OFFSET UNITYSDK_OFFSET(0x103C70)
#define AGDFBGCMLEG_CFLOGOHBBBC_OFFSET UNITYSDK_OFFSET(0x103C80)
#define AGDFBGCMLEG_HDKHFLBDIHH_OFFSET UNITYSDK_OFFSET(0x103CD0)

namespace offsets {
struct AGDFBGCMLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61466u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEGOPIOOCCL = 0x0u;
    static constexpr ::std::size_t kField_BOHBIOFAJEI = 0x8u;
    static constexpr ::std::size_t kField_OGMJNGAKCIP = 0x10u;
    static constexpr ::std::size_t kField_NKOCFCEBCHN = 0x18u;
    static constexpr ::std::size_t kField_GHNOEFICBCA = 0x20u;
    static constexpr ::std::uintptr_t kRva_ICANOMDKDEO = 0x103C50u;
    static constexpr ::std::uintptr_t kRva_MMJPADDGDDD = 0x103C60u;
    static constexpr ::std::uintptr_t kRva_FLPLHJIANBD = 0x103C70u;
    static constexpr ::std::uintptr_t kRva_CFLOGOHBBBC = 0x103C80u;
    static constexpr ::std::uintptr_t kRva_HDKHFLBDIHH = 0x103CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDFBGCMLEG_TypeDefinitionIndex = 61466u;
#pragma pack(push, 1)
struct AGDFBGCMLEG {
    ::RPG::GameCore::GameEntity* LEGOPIOOCCL; // 0x0
    ::RPG::GameCore::GameEntity* BOHBIOFAJEI; // 0x8
    ::RPG::GameCore::GameEntity* OGMJNGAKCIP; // 0x10
    ::RPG::GameCore::GameEntity* NKOCFCEBCHN; // 0x18
    ::System::Int32 GHNOEFICBCA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICANOMDKDEO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ICANOMDKDEO { static constexpr ::std::uintptr_t rva = 0x103C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICANOMDKDEO"; using Fn = Fn_ICANOMDKDEO; };
    ::System::Void ICANOMDKDEO(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFBGCMLEG_ICANOMDKDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFBGCMLEG_ICANOMDKDEO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMJPADDGDDD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_MMJPADDGDDD { static constexpr ::std::uintptr_t rva = 0x103C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJPADDGDDD"; using Fn = Fn_MMJPADDGDDD; };
    ::System::Void MMJPADDGDDD(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFBGCMLEG_MMJPADDGDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFBGCMLEG_MMJPADDGDDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLPLHJIANBD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLPLHJIANBD { static constexpr ::std::uintptr_t rva = 0x103C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPLHJIANBD"; using Fn = Fn_FLPLHJIANBD; };
    ::System::Void FLPLHJIANBD(::RPG::GameCore::GameEntityList* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFBGCMLEG_FLPLHJIANBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFBGCMLEG_FLPLHJIANBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFLOGOHBBBC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CFLOGOHBBBC { static constexpr ::std::uintptr_t rva = 0x103C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLOGOHBBBC"; using Fn = Fn_CFLOGOHBBBC; };
    ::System::Boolean CFLOGOHBBBC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFBGCMLEG_CFLOGOHBBBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFBGCMLEG_CFLOGOHBBBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDKHFLBDIHH = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HDKHFLBDIHH { static constexpr ::std::uintptr_t rva = 0x103CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKHFLBDIHH"; using Fn = Fn_HDKHFLBDIHH; };
    ::RPG::GameCore::GameEntity* HDKHFLBDIHH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFBGCMLEG_HDKHFLBDIHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFBGCMLEG_HDKHFLBDIHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDFBGCMLEG) == 0x28, "AGDFBGCMLEG size mismatch");
static_assert(offsetof(AGDFBGCMLEG, LEGOPIOOCCL) == 0x0, "AGDFBGCMLEG.LEGOPIOOCCL offset mismatch");
static_assert(offsetof(AGDFBGCMLEG, BOHBIOFAJEI) == 0x8, "AGDFBGCMLEG.BOHBIOFAJEI offset mismatch");
static_assert(offsetof(AGDFBGCMLEG, OGMJNGAKCIP) == 0x10, "AGDFBGCMLEG.OGMJNGAKCIP offset mismatch");
static_assert(offsetof(AGDFBGCMLEG, NKOCFCEBCHN) == 0x18, "AGDFBGCMLEG.NKOCFCEBCHN offset mismatch");
static_assert(offsetof(AGDFBGCMLEG, GHNOEFICBCA) == 0x20, "AGDFBGCMLEG.GHNOEFICBCA offset mismatch");
UNITYSDK_DIAG_POP
