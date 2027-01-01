#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKGEPCDCDD_HNKFCKFDLEN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDDBB0)
#define OKKGEPCDCDD_HNKFCKFDLEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFDE280)

namespace offsets {
struct OKKGEPCDCDD__HNKFCKFDLEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63072u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBCMNAFAME = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFDDBB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFDE280u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKGEPCDCDD__HNKFCKFDLEN_TypeDefinitionIndex = 63072u;
#pragma pack(push, 1)
class OKKGEPCDCDD__HNKFCKFDLEN : public ::Il2CppObject {
public:
    ::System::Action* PIBCMNAFAME; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFDDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKGEPCDCDD_HNKFCKFDLEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKGEPCDCDD_HNKFCKFDLEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFDE280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKGEPCDCDD_HNKFCKFDLEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKGEPCDCDD_HNKFCKFDLEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKGEPCDCDD__HNKFCKFDLEN) == 0x18, "OKKGEPCDCDD__HNKFCKFDLEN size mismatch");
static_assert(offsetof(OKKGEPCDCDD__HNKFCKFDLEN, PIBCMNAFAME) == 0x10, "OKKGEPCDCDD__HNKFCKFDLEN.PIBCMNAFAME offset mismatch");
UNITYSDK_DIAG_POP
