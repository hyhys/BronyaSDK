#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHBEEOHLHPC_CTOR_OFFSET UNITYSDK_OFFSET(0x171C00C0)
#define FHBEEOHLHPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171C00F0)
#define FHBEEOHLHPC_JKDLGPBDNLL_OFFSET UNITYSDK_OFFSET(0x171C0230)

namespace offsets {
struct FHBEEOHLHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C00C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171C00F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JKDLGPBDNLL = 0x171C0230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHBEEOHLHPC_TypeDefinitionIndex = 55390u;
#pragma pack(push, 1)
class FHBEEOHLHPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMusicVisualEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayMusicVisualEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBEEOHLHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMusicVisualEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBEEOHLHPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171C00F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBEEOHLHPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBEEOHLHPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JKDLGPBDNLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKDLGPBDNLL { static constexpr ::std::uintptr_t rva = 0x171C0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKDLGPBDNLL"; using Fn = Fn_JKDLGPBDNLL; };
    ::System::Void JKDLGPBDNLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBEEOHLHPC_JKDLGPBDNLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBEEOHLHPC_JKDLGPBDNLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
