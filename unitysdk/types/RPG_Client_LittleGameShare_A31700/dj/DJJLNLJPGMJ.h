#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJJLNLJPGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B7010)
#define DJJLNLJPGMJ_HMBFDGFCAFE_OFFSET UNITYSDK_OFFSET(0x1E5B7020)

namespace offsets {
struct DJJLNLJPGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38475u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHAILIKEHMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B7010u;
    static constexpr ::std::uintptr_t kRva_HMBFDGFCAFE = 0x1E5B7020u;
    static constexpr int kSlot_HMBFDGFCAFE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJLNLJPGMJ_TypeDefinitionIndex = 38475u;
#pragma pack(push, 1)
class DJJLNLJPGMJ : public ::Il2CppObject {
public:
    ::System::IO::Stream* NHAILIKEHMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJLNLJPGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJLNLJPGMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMBFDGFCAFE = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_HMBFDGFCAFE { static constexpr ::std::uintptr_t rva = 0x1E5B7020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HMBFDGFCAFE"; using Fn = Fn_HMBFDGFCAFE; };
    ::System::IO::Stream* HMBFDGFCAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJLNLJPGMJ_HMBFDGFCAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJLNLJPGMJ_HMBFDGFCAFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_HMBFDGFCAFE() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJLNLJPGMJ) == 0x18, "DJJLNLJPGMJ size mismatch");
static_assert(offsetof(DJJLNLJPGMJ, NHAILIKEHMJ) == 0x10, "DJJLNLJPGMJ.NHAILIKEHMJ offset mismatch");
UNITYSDK_DIAG_POP
