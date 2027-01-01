#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEGONDHAJFG.h"

#define DGHNGKJMLLL_ADD_ONFIRE_OFFSET UNITYSDK_OFFSET(0x10362930)
#define DGHNGKJMLLL_REMOVE_ONFIRE_OFFSET UNITYSDK_OFFSET(0x103629E0)
#define DGHNGKJMLLL_PFGGLMDPPHB_OFFSET UNITYSDK_OFFSET(0x10362A90)
#define DGHNGKJMLLL_LIPLDNMOLHE_OFFSET UNITYSDK_OFFSET(0x10362B20)

namespace offsets {
struct DGHNGKJMLLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnFire = 0x31BC0u;
    static constexpr ::std::uintptr_t kRva_add_OnFire = 0x10362930u;
    static constexpr ::std::uintptr_t kRva_remove_OnFire = 0x103629E0u;
    static constexpr ::std::uintptr_t kRva_PFGGLMDPPHB = 0x10362A90u;
    static constexpr ::std::uintptr_t kRva_LIPLDNMOLHE = 0x10362B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGHNGKJMLLL_TypeDefinitionIndex = 50901u;
#pragma pack(push, 1)
class DGHNGKJMLLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnFire() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGHNGKJMLLL_TypeDefinitionIndex, 0x31BC0u));
    }
    using Fn_add_OnFire = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnFire { static constexpr ::std::uintptr_t rva = 0x10362930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFire"; using Fn = Fn_add_OnFire; };
    static ::System::Void add_OnFire(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHNGKJMLLL_ADD_ONFIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHNGKJMLLL_ADD_ONFIRE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnFire = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnFire { static constexpr ::std::uintptr_t rva = 0x103629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFire"; using Fn = Fn_remove_OnFire; };
    static ::System::Void remove_OnFire(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHNGKJMLLL_REMOVE_ONFIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHNGKJMLLL_REMOVE_ONFIRE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFGGLMDPPHB = ::System::Void (*)(::NEGONDHAJFG, const ::MethodInfo*);
    struct Hook_PFGGLMDPPHB { static constexpr ::std::uintptr_t rva = 0x10362A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGGLMDPPHB"; using Fn = Fn_PFGGLMDPPHB; };
    static ::System::Void PFGGLMDPPHB(::NEGONDHAJFG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHNGKJMLLL_PFGGLMDPPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NEGONDHAJFG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHNGKJMLLL_PFGGLMDPPHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIPLDNMOLHE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LIPLDNMOLHE { static constexpr ::std::uintptr_t rva = 0x10362B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPLDNMOLHE"; using Fn = Fn_LIPLDNMOLHE; };
    static ::System::Boolean LIPLDNMOLHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGHNGKJMLLL_LIPLDNMOLHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGHNGKJMLLL_LIPLDNMOLHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGHNGKJMLLL) == 0x10, "DGHNGKJMLLL size mismatch");
UNITYSDK_DIAG_POP
