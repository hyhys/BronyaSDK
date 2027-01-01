#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JPDEELEADGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D5660)
#define JPDEELEADGJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D5630)
#define JPDEELEADGJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0D5670)

namespace offsets {
struct JPDEELEADGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21974u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGOILBBICED = 0x18u;
    static constexpr ::std::size_t kField_DOLKEDPHINJ = 0x20u;
    static constexpr ::std::size_t kField_OEJBAEINKFK = 0x28u;
    static constexpr ::std::size_t kField_GEOFCAEMDON = 0x30u;
    static constexpr ::std::size_t kField_LPGBHJJJKNC = 0x38u;
    static constexpr ::std::size_t kField_FBICKGEMBDK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0D5660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0D5630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0D5670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDEELEADGJ_TypeDefinitionIndex = 21974u;
#pragma pack(push, 1)
class JPDEELEADGJ : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EGOILBBICED; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DOLKEDPHINJ; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OEJBAEINKFK; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GEOFCAEMDON; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LPGBHJJJKNC; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FBICKGEMBDK; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0D5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDEELEADGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDEELEADGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JPDEELEADGJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0D5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JPDEELEADGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDEELEADGJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JPDEELEADGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDEELEADGJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JPDEELEADGJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0D5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JPDEELEADGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDEELEADGJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JPDEELEADGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDEELEADGJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDEELEADGJ) == 0x48, "JPDEELEADGJ size mismatch");
static_assert(offsetof(JPDEELEADGJ, EGOILBBICED) == 0x18, "JPDEELEADGJ.EGOILBBICED offset mismatch");
static_assert(offsetof(JPDEELEADGJ, DOLKEDPHINJ) == 0x20, "JPDEELEADGJ.DOLKEDPHINJ offset mismatch");
static_assert(offsetof(JPDEELEADGJ, OEJBAEINKFK) == 0x28, "JPDEELEADGJ.OEJBAEINKFK offset mismatch");
static_assert(offsetof(JPDEELEADGJ, GEOFCAEMDON) == 0x30, "JPDEELEADGJ.GEOFCAEMDON offset mismatch");
static_assert(offsetof(JPDEELEADGJ, LPGBHJJJKNC) == 0x38, "JPDEELEADGJ.LPGBHJJJKNC offset mismatch");
static_assert(offsetof(JPDEELEADGJ, FBICKGEMBDK) == 0x40, "JPDEELEADGJ.FBICKGEMBDK offset mismatch");
UNITYSDK_DIAG_POP
