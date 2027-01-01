#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNNGAKJDMPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44480)
#define CNNGAKJDMPN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA44420)

namespace offsets {
struct CNNGAKJDMPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44975u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_PMCCPHLDMEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA44420u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNGAKJDMPN_TypeDefinitionIndex = 44975u;
#pragma pack(push, 1)
class CNNGAKJDMPN : public ::Il2CppObject {
public:
    ::AAEKKFIJFDL* CIKPBGDIABO; // 0x10
    ::System::Boolean PMCCPHLDMEE; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGAKJDMPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGAKJDMPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA44420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNGAKJDMPN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNGAKJDMPN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNGAKJDMPN) == 0x20, "CNNGAKJDMPN size mismatch");
static_assert(offsetof(CNNGAKJDMPN, CIKPBGDIABO) == 0x10, "CNNGAKJDMPN.CIKPBGDIABO offset mismatch");
static_assert(offsetof(CNNGAKJDMPN, PMCCPHLDMEE) == 0x18, "CNNGAKJDMPN.PMCCPHLDMEE offset mismatch");
UNITYSDK_DIAG_POP
