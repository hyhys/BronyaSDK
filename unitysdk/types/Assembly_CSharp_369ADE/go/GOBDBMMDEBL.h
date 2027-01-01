#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOBDBMMDEBL_CTOR_OFFSET UNITYSDK_OFFSET(0x175CA730)
#define GOBDBMMDEBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175CA7A0)

namespace offsets {
struct GOBDBMMDEBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJJGFDBHNA = 0x10u;
    static constexpr ::std::size_t kField_PBHMNHAPAEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175CA730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175CA7A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBDBMMDEBL_TypeDefinitionIndex = 51995u;
#pragma pack(push, 1)
class GOBDBMMDEBL : public ::Il2CppObject {
public:
    ::RPG::Client::MonoClickOutsideDetect* NFJJGFDBHNA; // 0x10
    ::Il2CppArray<::UnityEngine::RectTransform*>* PBHMNHAPAEI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoClickOutsideDetect*, ::Il2CppArray<::UnityEngine::RectTransform*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175CA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoClickOutsideDetect* a1, ::Il2CppArray<::UnityEngine::RectTransform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBDBMMDEBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoClickOutsideDetect*, ::Il2CppArray<::UnityEngine::RectTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBDBMMDEBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175CA7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBDBMMDEBL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBDBMMDEBL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBDBMMDEBL) == 0x20, "GOBDBMMDEBL size mismatch");
static_assert(offsetof(GOBDBMMDEBL, NFJJGFDBHNA) == 0x10, "GOBDBMMDEBL.NFJJGFDBHNA offset mismatch");
static_assert(offsetof(GOBDBMMDEBL, PBHMNHAPAEI) == 0x18, "GOBDBMMDEBL.PBHMNHAPAEI offset mismatch");
UNITYSDK_DIAG_POP
