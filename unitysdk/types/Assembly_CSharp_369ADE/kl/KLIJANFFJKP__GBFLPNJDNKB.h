#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLIJANFFJKP_GBFLPNJDNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC478C90)
#define KLIJANFFJKP_GBFLPNJDNKB_FAMLLAIKIFJ_OFFSET UNITYSDK_OFFSET(0xC478D70)
#define KLIJANFFJKP_GBFLPNJDNKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC478E60)

namespace offsets {
struct KLIJANFFJKP__GBFLPNJDNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJEHKMGPOED = 0x10u;
    static constexpr ::std::size_t kField_PNGDJIHAGPE = 0x18u;
    static constexpr ::std::size_t kField_AGKMDEHIECJ = 0x20u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC478C90u;
    static constexpr ::std::uintptr_t kRva_FAMLLAIKIFJ = 0xC478D70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC478E60u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLIJANFFJKP__GBFLPNJDNKB_TypeDefinitionIndex = 51885u;
#pragma pack(push, 1)
class KLIJANFFJKP__GBFLPNJDNKB : public ::Il2CppObject {
public:
    ::RPG::Client::VirtualCursorActionReceiver* DJEHKMGPOED; // 0x10
    ::Il2CppObject* PNGDJIHAGPE; // 0x18
    ::GKMHPIPOKLE* AGKMDEHIECJ; // 0x20
    ::System::Action* MBOEDFCNCJF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::VirtualCursorActionReceiver*, ::Il2CppObject*, ::GKMHPIPOKLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC478C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::VirtualCursorActionReceiver* a1, ::Il2CppObject* a2, ::GKMHPIPOKLE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLIJANFFJKP_GBFLPNJDNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VirtualCursorActionReceiver*, ::Il2CppObject*, ::GKMHPIPOKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLIJANFFJKP_GBFLPNJDNKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FAMLLAIKIFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAMLLAIKIFJ { static constexpr ::std::uintptr_t rva = 0xC478D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMLLAIKIFJ"; using Fn = Fn_FAMLLAIKIFJ; };
    ::System::Void FAMLLAIKIFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLIJANFFJKP_GBFLPNJDNKB_FAMLLAIKIFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLIJANFFJKP_GBFLPNJDNKB_FAMLLAIKIFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC478E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLIJANFFJKP_GBFLPNJDNKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLIJANFFJKP_GBFLPNJDNKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLIJANFFJKP__GBFLPNJDNKB) == 0x30, "KLIJANFFJKP__GBFLPNJDNKB size mismatch");
static_assert(offsetof(KLIJANFFJKP__GBFLPNJDNKB, DJEHKMGPOED) == 0x10, "KLIJANFFJKP__GBFLPNJDNKB.DJEHKMGPOED offset mismatch");
static_assert(offsetof(KLIJANFFJKP__GBFLPNJDNKB, PNGDJIHAGPE) == 0x18, "KLIJANFFJKP__GBFLPNJDNKB.PNGDJIHAGPE offset mismatch");
static_assert(offsetof(KLIJANFFJKP__GBFLPNJDNKB, AGKMDEHIECJ) == 0x20, "KLIJANFFJKP__GBFLPNJDNKB.AGKMDEHIECJ offset mismatch");
static_assert(offsetof(KLIJANFFJKP__GBFLPNJDNKB, MBOEDFCNCJF) == 0x28, "KLIJANFFJKP__GBFLPNJDNKB.MBOEDFCNCJF offset mismatch");
UNITYSDK_DIAG_POP
