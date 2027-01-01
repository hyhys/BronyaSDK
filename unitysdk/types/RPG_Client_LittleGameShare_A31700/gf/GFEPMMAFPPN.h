#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFEPMMAFPPN_AEJKGIGAKMN_OFFSET UNITYSDK_OFFSET(0x1E5EC1E0)
#define GFEPMMAFPPN_HBDLMPFGDJN_OFFSET UNITYSDK_OFFSET(0x1E600640)

namespace offsets {
struct GFEPMMAFPPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AEJKGIGAKMN = 0x1E5EC1E0u;
    static constexpr ::std::uintptr_t kRva_HBDLMPFGDJN = 0x1E600640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFEPMMAFPPN_TypeDefinitionIndex = 38963u;
#pragma pack(push, 1)
class GFEPMMAFPPN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AEJKGIGAKMN = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::PBGNKMMDBGD*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AEJKGIGAKMN { static constexpr ::std::uintptr_t rva = 0x1E5EC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJKGIGAKMN"; using Fn = Fn_AEJKGIGAKMN; };
    static ::System::Void AEJKGIGAKMN(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFEPMMAFPPN_AEJKGIGAKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::PBGNKMMDBGD*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFEPMMAFPPN_AEJKGIGAKMN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HBDLMPFGDJN = ::System::Void (*)(::RPG::GameCore::CakeRaceActionBase*, ::PBGNKMMDBGD*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBDLMPFGDJN { static constexpr ::std::uintptr_t rva = 0x1E600640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDLMPFGDJN"; using Fn = Fn_HBDLMPFGDJN; };
    static ::System::Void HBDLMPFGDJN(::RPG::GameCore::CakeRaceActionBase* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFEPMMAFPPN_HBDLMPFGDJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CakeRaceActionBase*, ::PBGNKMMDBGD*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFEPMMAFPPN_HBDLMPFGDJN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFEPMMAFPPN) == 0x10, "GFEPMMAFPPN size mismatch");
UNITYSDK_DIAG_POP
