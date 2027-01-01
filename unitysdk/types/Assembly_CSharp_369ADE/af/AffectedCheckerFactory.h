#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF3BB20)
#define RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEF3B8F0)
#define RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEF3B9A0)
#define RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xEF3BA60)

namespace RPG::Client::PixAir {
namespace offsets {
struct AffectedCheckerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_defaultChecker = 0x37980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF3BB20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF3B8F0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEF3B9A0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xEF3BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AffectedCheckerFactory_TypeDefinitionIndex = 83995u;
#pragma pack(push, 1)
class AffectedCheckerFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PixAir::IAffectedChecker** StaticGet_s_defaultChecker() noexcept {
        return reinterpret_cast<::RPG::Client::PixAir::IAffectedChecker**>(::Il2CppClass::GetStaticFieldFromIndex(AffectedCheckerFactory_TypeDefinitionIndex, 0x37980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF3BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::IAffectedChecker* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF3B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::IAffectedChecker* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::IAffectedChecker* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PixAir::IAffectedChecker* (*)(::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEF3B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PixAir::IAffectedChecker* Create_2(::RPG::Client::PixAir::PixAirEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::IAffectedChecker* (*)(::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::PixAir::IAffectedChecker* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xEF3BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::PixAir::IAffectedChecker* Create_3(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::IAffectedChecker* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_AFFECTEDCHECKERFACTORY_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AffectedCheckerFactory) == 0x10, "AffectedCheckerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
