#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIHHJPHJELO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E583D00)
#define BIHHJPHJELO_HMBFDGFCAFE_OFFSET UNITYSDK_OFFSET(0x1E583D10)
#define BIHHJPHJELO_JDEMEDDGEPM_OFFSET UNITYSDK_OFFSET(0x1E583D50)

namespace offsets {
struct BIHHJPHJELO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38476u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHAILIKEHMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E583D00u;
    static constexpr ::std::uintptr_t kRva_HMBFDGFCAFE = 0x1E583D10u;
    static constexpr int kSlot_HMBFDGFCAFE = 5;
    static constexpr ::std::uintptr_t kRva_JDEMEDDGEPM = 0x1E583D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIHHJPHJELO_TypeDefinitionIndex = 38476u;
#pragma pack(push, 1)
class BIHHJPHJELO : public ::Il2CppObject {
public:
    ::System::IO::Stream* NHAILIKEHMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E583D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHHJPHJELO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHHJPHJELO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMBFDGFCAFE = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_HMBFDGFCAFE { static constexpr ::std::uintptr_t rva = 0x1E583D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HMBFDGFCAFE"; using Fn = Fn_HMBFDGFCAFE; };
    ::System::IO::Stream* HMBFDGFCAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHHJPHJELO_HMBFDGFCAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHHJPHJELO_HMBFDGFCAFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_HMBFDGFCAFE() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JDEMEDDGEPM = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_JDEMEDDGEPM { static constexpr ::std::uintptr_t rva = 0x1E583D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEMEDDGEPM"; using Fn = Fn_JDEMEDDGEPM; };
    ::System::Void JDEMEDDGEPM(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHHJPHJELO_JDEMEDDGEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHHJPHJELO_JDEMEDDGEPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIHHJPHJELO) == 0x18, "BIHHJPHJELO size mismatch");
static_assert(offsetof(BIHHJPHJELO, NHAILIKEHMJ) == 0x10, "BIHHJPHJELO.NHAILIKEHMJ offset mismatch");
UNITYSDK_DIAG_POP
