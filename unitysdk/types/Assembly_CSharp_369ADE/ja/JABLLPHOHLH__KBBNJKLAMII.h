#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JABLLPHOHLH_KBBNJKLAMII_CTOR_OFFSET UNITYSDK_OFFSET(0xBF46AC0)
#define JABLLPHOHLH_KBBNJKLAMII_RENT_OFFSET UNITYSDK_OFFSET(0xBF46B20)
#define JABLLPHOHLH_KBBNJKLAMII_RETURN_OFFSET UNITYSDK_OFFSET(0xBF46CF0)

namespace offsets {
struct JABLLPHOHLH__KBBNJKLAMII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63767u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGAKHAKKGAN = 0x10u;
    static constexpr ::std::size_t kField_CHJJCIMIFJJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF46AC0u;
    static constexpr ::std::uintptr_t kRva_Rent = 0xBF46B20u;
    static constexpr int kSlot_Rent = 4;
    static constexpr ::std::uintptr_t kRva_Return = 0xBF46CF0u;
    static constexpr int kSlot_Return = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABLLPHOHLH__KBBNJKLAMII_TypeDefinitionIndex = 63767u;
#pragma pack(push, 1)
class JABLLPHOHLH__KBBNJKLAMII : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppArray<::System::Char>*>* PGAKHAKKGAN; // 0x10
    ::Il2CppList<::Il2CppArray<::System::Char>*>* CHJJCIMIFJJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF46AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABLLPHOHLH_KBBNJKLAMII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABLLPHOHLH_KBBNJKLAMII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rent = ::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Rent { static constexpr ::std::uintptr_t rva = 0xBF46B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Rent"; using Fn = Fn_Rent; };
    ::Il2CppArray<::System::Char>* Rent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABLLPHOHLH_KBBNJKLAMII_RENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABLLPHOHLH_KBBNJKLAMII_RENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Char>* CallVirtual_Rent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Char>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Return = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Return { static constexpr ::std::uintptr_t rva = 0xBF46CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return; };
    ::System::Void Return(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABLLPHOHLH_KBBNJKLAMII_RETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABLLPHOHLH_KBBNJKLAMII_RETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Return(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABLLPHOHLH__KBBNJKLAMII) == 0x20, "JABLLPHOHLH__KBBNJKLAMII size mismatch");
static_assert(offsetof(JABLLPHOHLH__KBBNJKLAMII, PGAKHAKKGAN) == 0x10, "JABLLPHOHLH__KBBNJKLAMII.PGAKHAKKGAN offset mismatch");
static_assert(offsetof(JABLLPHOHLH__KBBNJKLAMII, CHJJCIMIFJJ) == 0x18, "JABLLPHOHLH__KBBNJKLAMII.CHJJCIMIFJJ offset mismatch");
UNITYSDK_DIAG_POP
