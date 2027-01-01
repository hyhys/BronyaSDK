#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEJMMLABMD_BAPELIFOAID_OFFSET UNITYSDK_OFFSET(0xD493890)
#define PNEJMMLABMD_GDGOFPCGLIH_OFFSET UNITYSDK_OFFSET(0xD4939C0)

namespace offsets {
struct PNEJMMLABMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BAPELIFOAID = 0xD493890u;
    static constexpr ::std::uintptr_t kRva_GDGOFPCGLIH = 0xD4939C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEJMMLABMD_TypeDefinitionIndex = 51297u;
#pragma pack(push, 1)
class PNEJMMLABMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BAPELIFOAID = ::System::Boolean (*)(::GGJFAFONDHN*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_BAPELIFOAID { static constexpr ::std::uintptr_t rva = 0xD493890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAPELIFOAID"; using Fn = Fn_BAPELIFOAID; };
    static ::System::Boolean BAPELIFOAID(::GGJFAFONDHN* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEJMMLABMD_BAPELIFOAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GGJFAFONDHN*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEJMMLABMD_BAPELIFOAID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GDGOFPCGLIH = ::System::Boolean (*)(::GGJFAFONDHN*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_GDGOFPCGLIH { static constexpr ::std::uintptr_t rva = 0xD4939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGOFPCGLIH"; using Fn = Fn_GDGOFPCGLIH; };
    static ::System::Boolean GDGOFPCGLIH(::GGJFAFONDHN* a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEJMMLABMD_GDGOFPCGLIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GGJFAFONDHN*, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEJMMLABMD_GDGOFPCGLIH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNEJMMLABMD) == 0x10, "PNEJMMLABMD size mismatch");
UNITYSDK_DIAG_POP
