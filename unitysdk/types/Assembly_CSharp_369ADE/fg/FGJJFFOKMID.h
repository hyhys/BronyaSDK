#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGJJFFOKMID_CTOR_OFFSET UNITYSDK_OFFSET(0x171B3C70)
#define FGJJFFOKMID_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x171B3D30)
#define FGJJFFOKMID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B3FC0)

namespace offsets {
struct FGJJFFOKMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51934u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x28u;
    static constexpr ::std::size_t kField_AGKMDEHIECJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B3C70u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0x171B3D30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B3FC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGJJFFOKMID_TypeDefinitionIndex = 51934u;
#pragma pack(push, 1)
class FGJJFFOKMID : public ::Il2CppObject {
public:
    ::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x10
    ::Il2CppObject* GBMLHDDJMJM; // 0x18
    ::CEEGMMCFCBG* MKKLHFCCCNF; // 0x20
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x28
    ::GKMHPIPOKLE* AGKMDEHIECJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LongPressEvent*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::GKMHPIPOKLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LongPressEvent* a1, ::CEEGMMCFCBG* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::GKMHPIPOKLE* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJFFOKMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LongPressEvent*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::GKMHPIPOKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJFFOKMID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0x171B3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJFFOKMID_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJFFOKMID_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B3FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJFFOKMID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJFFOKMID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGJJFFOKMID) == 0x38, "FGJJFFOKMID size mismatch");
static_assert(offsetof(FGJJFFOKMID, MBOEDFCNCJF) == 0x10, "FGJJFFOKMID.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(FGJJFFOKMID, GBMLHDDJMJM) == 0x18, "FGJJFFOKMID.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(FGJJFFOKMID, MKKLHFCCCNF) == 0x20, "FGJJFFOKMID.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(FGJJFFOKMID, KANADECCJMH) == 0x28, "FGJJFFOKMID.KANADECCJMH offset mismatch");
static_assert(offsetof(FGJJFFOKMID, AGKMDEHIECJ) == 0x30, "FGJJFFOKMID.AGKMDEHIECJ offset mismatch");
UNITYSDK_DIAG_POP
