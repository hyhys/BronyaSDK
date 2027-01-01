#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightBonfireEventOption.h"

#define RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE40BEE0)
#define RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_GETDESC_OFFSET UNITYSDK_OFFSET(0xE40F090)
#define RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE40F120)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireRestHealOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67062u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40BEE0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE40F090u;
    static constexpr int kSlot_GetDesc = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE40F120u;
    static constexpr int kSlot_Execute = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireRestHealOption_TypeDefinitionIndex = 67062u;
#pragma pack(push, 1)
class GridFightBonfireRestHealOption : public ::RPG::Client::GridFightBonfireEventOption {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE40F090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfirePendingAction*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE40F120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::Il2CppObject* Execute(::RPG::Client::GridFightBonfirePendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_EXECUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfirePendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIRERESTHEALOPTION_EXECUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Execute(::RPG::Client::GridFightBonfirePendingAction* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireRestHealOption) == 0x70, "GridFightBonfireRestHealOption size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
