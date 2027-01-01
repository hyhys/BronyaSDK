#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KPADJMGLFJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907900)
#define KPADJMGLFJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E907920)
#define KPADJMGLFJG_ILHMIIBGBCB_OFFSET UNITYSDK_OFFSET(0x1E907960)
#define KPADJMGLFJG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E907AE0)

namespace offsets {
struct KPADJMGLFJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44065u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_JLALCNPLAPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E907920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ILHMIIBGBCB = 0x1E907960u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E907AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPADJMGLFJG_TypeDefinitionIndex = 44065u;
#pragma pack(push, 1)
class KPADJMGLFJG : public ::Il2CppObject {
public:
    ::BOGCBDLBHFK* KAKEIDJDNHJ; // 0x10
    ::UnityEngine::Vector3 JLALCNPLAPK; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOGCBDLBHFK*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOGCBDLBHFK* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPADJMGLFJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPADJMGLFJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E907920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPADJMGLFJG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPADJMGLFJG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILHMIIBGBCB = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ILHMIIBGBCB { static constexpr ::std::uintptr_t rva = 0x1E907960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHMIIBGBCB"; using Fn = Fn_ILHMIIBGBCB; };
    ::System::Void ILHMIIBGBCB(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPADJMGLFJG_ILHMIIBGBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPADJMGLFJG_ILHMIIBGBCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E907AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPADJMGLFJG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPADJMGLFJG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPADJMGLFJG) == 0x28, "KPADJMGLFJG size mismatch");
static_assert(offsetof(KPADJMGLFJG, KAKEIDJDNHJ) == 0x10, "KPADJMGLFJG.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(KPADJMGLFJG, JLALCNPLAPK) == 0x18, "KPADJMGLFJG.JLALCNPLAPK offset mismatch");
UNITYSDK_DIAG_POP
