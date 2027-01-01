#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIYSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEDCEF0)

namespace RPG::Client {
namespace offsets {
struct PetDiyStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ContentID = 0x83D0u;
    static constexpr ::std::uint32_t kStatic_PreMissionID = 0x83D4u;
    static constexpr ::std::uint32_t kStatic_PreMissionGotoID = 0x83D8u;
    static constexpr ::std::uint32_t kStatic_UnlockTrainDiySubMissionID = 0x83DCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEDCEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyStatic_TypeDefinitionIndex = 69542u;
#pragma pack(push, 1)
class PetDiyStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ContentID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyStatic_TypeDefinitionIndex, 0x83D0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PreMissionID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyStatic_TypeDefinitionIndex, 0x83D4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PreMissionGotoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyStatic_TypeDefinitionIndex, 0x83D8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_UnlockTrainDiySubMissionID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyStatic_TypeDefinitionIndex, 0x83DCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEDCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIYSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIYSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyStatic) == 0x10, "PetDiyStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
