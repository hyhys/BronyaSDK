#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3BB60)
#define RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CHECK_OFFSET UNITYSDK_OFFSET(0xEF3BCE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct DefaultAffectedChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3BB60u;
    static constexpr ::std::uintptr_t kRva_Check = 0xEF3BCE0u;
    static constexpr int kSlot_Check = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultAffectedChecker_TypeDefinitionIndex = 83996u;
#pragma pack(push, 1)
class DefaultAffectedChecker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Check = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0xEF3BCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::System::Boolean Check(::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_DEFAULTAFFECTEDCHECKER_CHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Check(::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultAffectedChecker) == 0x10, "DefaultAffectedChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
