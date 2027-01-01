#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define MGLFJBALLGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9630B0)
#define MGLFJBALLGL_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC963000)
#define MGLFJBALLGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC963050)
#define MGLFJBALLGL_HDKMDFOFIBG_OFFSET UNITYSDK_OFFSET(0xC9630A0)

namespace offsets {
struct MGLFJBALLGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59298u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJLHOACGDBP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9630B0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC963000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC963050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HDKMDFOFIBG = 0xC9630A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGLFJBALLGL_TypeDefinitionIndex = 59298u;
#pragma pack(push, 1)
class MGLFJBALLGL : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* IJLHOACGDBP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLFJBALLGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLFJBALLGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC963000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLFJBALLGL_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLFJBALLGL_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC963050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLFJBALLGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLFJBALLGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HDKMDFOFIBG = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_HDKMDFOFIBG { static constexpr ::std::uintptr_t rva = 0xC9630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKMDFOFIBG"; using Fn = Fn_HDKMDFOFIBG; };
    ::RPG::GameCore::GameEntity* HDKMDFOFIBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLFJBALLGL_HDKMDFOFIBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLFJBALLGL_HDKMDFOFIBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGLFJBALLGL) == 0x20, "MGLFJBALLGL size mismatch");
static_assert(offsetof(MGLFJBALLGL, IJLHOACGDBP) == 0x18, "MGLFJBALLGL.IJLHOACGDBP offset mismatch");
UNITYSDK_DIAG_POP
