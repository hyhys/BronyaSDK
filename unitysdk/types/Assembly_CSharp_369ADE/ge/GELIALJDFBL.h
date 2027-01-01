#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskState.h"

#define GELIALJDFBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1745C5A0)
#define GELIALJDFBL_MDFBKGOJOJI_OFFSET UNITYSDK_OFFSET(0x174693A0)
#define GELIALJDFBL_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x174693B0)

namespace offsets {
struct GELIALJDFBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DELMCJFBNBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745C5A0u;
    static constexpr ::std::uintptr_t kRva_MDFBKGOJOJI = 0x174693A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x174693B0u;
    static constexpr int kSlot_GetConfig = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELIALJDFBL_TypeDefinitionIndex = 57075u;
#pragma pack(push, 1)
class GELIALJDFBL : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskState DELMCJFBNBL; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELIALJDFBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELIALJDFBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDFBKGOJOJI = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_MDFBKGOJOJI { static constexpr ::std::uintptr_t rva = 0x174693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFBKGOJOJI"; using Fn = Fn_MDFBKGOJOJI; };
    ::RPG::GameCore::TaskState MDFBKGOJOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELIALJDFBL_MDFBKGOJOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELIALJDFBL_MDFBKGOJOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x174693B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELIALJDFBL_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELIALJDFBL_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GELIALJDFBL) == 0x18, "GELIALJDFBL size mismatch");
static_assert(offsetof(GELIALJDFBL, DELMCJFBNBL) == 0x10, "GELIALJDFBL.DELMCJFBNBL offset mismatch");
UNITYSDK_DIAG_POP
