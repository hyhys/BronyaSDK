#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GODICBHGGJP__LIKDIAEDBEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNIDGEPGDHI.h"

#define GODICBHGGJP_CTOR_OFFSET UNITYSDK_OFFSET(0x175D1670)
#define GODICBHGGJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x175D1680)
#define GODICBHGGJP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x175D16E0)
#define GODICBHGGJP_IGBCDBGDKGL_OFFSET UNITYSDK_OFFSET(0x175D1850)
#define GODICBHGGJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175D1970)
#define GODICBHGGJP_JJLNLPFBOPK_OFFSET UNITYSDK_OFFSET(0x175D19C0)

namespace offsets {
struct GODICBHGGJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62720u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJCLINDGLLH = 0x10u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x18u;
    static constexpr ::std::size_t kField_PMJCJFGNLCN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D1670u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x175D1680u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x175D16E0u;
    static constexpr ::std::uintptr_t kRva_IGBCDBGDKGL = 0x175D1850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175D1970u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JJLNLPFBOPK = 0x175D19C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODICBHGGJP_TypeDefinitionIndex = 62720u;
#pragma pack(push, 1)
class GODICBHGGJP : public ::Il2CppObject {
public:
    using LIKDIAEDBEM = ::GODICBHGGJP__LIKDIAEDBEM;
    ::RPG::GameCore::ClockParkStoryAnimState* LJCLINDGLLH; // 0x10
    ::GODICBHGGJP__LIKDIAEDBEM JJBOPOPCOCH; // 0x18
    ::Spine::Unity::SkeletonGraphic* PMJCJFGNLCN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x175D1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::ClockParkStoryAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x175D16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::RPG::GameCore::ClockParkStoryAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGBCDBGDKGL = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*);
    struct Hook_IGBCDBGDKGL { static constexpr ::std::uintptr_t rva = 0x175D1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBCDBGDKGL"; using Fn = Fn_IGBCDBGDKGL; };
    ::System::Void IGBCDBGDKGL(::RPG::GameCore::ClockParkStoryAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_IGBCDBGDKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkStoryAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_IGBCDBGDKGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175D1970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJLNLPFBOPK = ::PNIDGEPGDHI (*)(void*, const ::MethodInfo*);
    struct Hook_JJLNLPFBOPK { static constexpr ::std::uintptr_t rva = 0x175D19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLNLPFBOPK"; using Fn = Fn_JJLNLPFBOPK; };
    ::PNIDGEPGDHI JJLNLPFBOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODICBHGGJP_JJLNLPFBOPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNIDGEPGDHI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODICBHGGJP_JJLNLPFBOPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODICBHGGJP) == 0x30, "GODICBHGGJP size mismatch");
static_assert(offsetof(GODICBHGGJP, LJCLINDGLLH) == 0x10, "GODICBHGGJP.LJCLINDGLLH offset mismatch");
static_assert(offsetof(GODICBHGGJP, JJBOPOPCOCH) == 0x18, "GODICBHGGJP.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(GODICBHGGJP, PMJCJFGNLCN) == 0x28, "GODICBHGGJP.PMJCJFGNLCN offset mismatch");
UNITYSDK_DIAG_POP
