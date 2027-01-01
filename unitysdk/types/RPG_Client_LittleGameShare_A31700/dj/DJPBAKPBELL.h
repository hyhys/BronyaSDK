#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ta/TaskState.h"

#define DJPBAKPBELL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B70E0)
#define DJPBAKPBELL_MDFBKGOJOJI_OFFSET UNITYSDK_OFFSET(0x1E5B7090)
#define DJPBAKPBELL_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x1E5B70A0)

namespace offsets {
struct DJPBAKPBELL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DELMCJFBNBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B70E0u;
    static constexpr ::std::uintptr_t kRva_MDFBKGOJOJI = 0x1E5B7090u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x1E5B70A0u;
    static constexpr int kSlot_FLFLCMEJEPM = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJPBAKPBELL_TypeDefinitionIndex = 38597u;
#pragma pack(push, 1)
class DJPBAKPBELL : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGameShare::TaskState DELMCJFBNBL; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBAKPBELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBAKPBELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDFBKGOJOJI = ::RPG::Client::LittleGameShare::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_MDFBKGOJOJI { static constexpr ::std::uintptr_t rva = 0x1E5B7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFBKGOJOJI"; using Fn = Fn_MDFBKGOJOJI; };
    ::RPG::Client::LittleGameShare::TaskState MDFBKGOJOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBAKPBELL_MDFBKGOJOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBAKPBELL_MDFBKGOJOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x1E5B70A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    ::RPG::GameCore::TaskConfig* FLFLCMEJEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBAKPBELL_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBAKPBELL_FLFLCMEJEPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_FLFLCMEJEPM() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJPBAKPBELL) == 0x18, "DJPBAKPBELL size mismatch");
static_assert(offsetof(DJPBAKPBELL, DELMCJFBNBL) == 0x10, "DJPBAKPBELL.DELMCJFBNBL offset mismatch");
UNITYSDK_DIAG_POP
