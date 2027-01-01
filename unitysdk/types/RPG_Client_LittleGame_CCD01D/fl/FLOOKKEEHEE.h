#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ha/HAGAHJEDCHF.h"

#define FLOOKKEEHEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4E70)
#define FLOOKKEEHEE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA4E20)

namespace offsets {
struct FLOOKKEEHEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45127u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGCALJDKEDM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA4E70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA4E20u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLOOKKEEHEE_TypeDefinitionIndex = 45127u;
#pragma pack(push, 1)
class FLOOKKEEHEE : public ::HAGAHJEDCHF {
public:
    ::System::Int32 BGCALJDKEDM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOOKKEEHEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOOKKEEHEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA4E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOOKKEEHEE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOOKKEEHEE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLOOKKEEHEE) == 0x18, "FLOOKKEEHEE size mismatch");
static_assert(offsetof(FLOOKKEEHEE, BGCALJDKEDM) == 0x10, "FLOOKKEEHEE.BGCALJDKEDM offset mismatch");
UNITYSDK_DIAG_POP
