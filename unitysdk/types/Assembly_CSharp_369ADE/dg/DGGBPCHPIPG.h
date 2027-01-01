#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphTag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pm/PMAPCLKFJGK.h"

#define DGGBPCHPIPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E730)
#define DGGBPCHPIPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1035E2B0)
#define DGGBPCHPIPG_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0x1035E3C0)
#define DGGBPCHPIPG_LGIOFKKGMCN_OFFSET UNITYSDK_OFFSET(0x1035E610)
#define DGGBPCHPIPG_AIBLOJACNPE_OFFSET UNITYSDK_OFFSET(0x1035E6A0)

namespace offsets {
struct DGGBPCHPIPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72602u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEDHIHNLNCG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035E730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1035E2B0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0x1035E3C0u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
    static constexpr ::std::uintptr_t kRva_LGIOFKKGMCN = 0x1035E610u;
    static constexpr ::std::uintptr_t kRva_AIBLOJACNPE = 0x1035E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGBPCHPIPG_TypeDefinitionIndex = 72602u;
#pragma pack(push, 1)
class DGGBPCHPIPG : public ::PMAPCLKFJGK {
public:
    ::RPG::Client::PhotoGraphTag GEDHIHNLNCG; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGBPCHPIPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGBPCHPIPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1035E2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGBPCHPIPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGBPCHPIPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0x1035E3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGBPCHPIPG_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGBPCHPIPG_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_LGIOFKKGMCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGIOFKKGMCN { static constexpr ::std::uintptr_t rva = 0x1035E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIOFKKGMCN"; using Fn = Fn_LGIOFKKGMCN; };
    ::System::Void LGIOFKKGMCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGBPCHPIPG_LGIOFKKGMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGBPCHPIPG_LGIOFKKGMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIBLOJACNPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIBLOJACNPE { static constexpr ::std::uintptr_t rva = 0x1035E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBLOJACNPE"; using Fn = Fn_AIBLOJACNPE; };
    ::System::Void AIBLOJACNPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGBPCHPIPG_AIBLOJACNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGBPCHPIPG_AIBLOJACNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGBPCHPIPG) == 0x60, "DGGBPCHPIPG size mismatch");
static_assert(offsetof(DGGBPCHPIPG, GEDHIHNLNCG) == 0x58, "DGGBPCHPIPG.GEDHIHNLNCG offset mismatch");
UNITYSDK_DIAG_POP
