#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFNJLACKEDH_CTOR_OFFSET UNITYSDK_OFFSET(0x162E2A40)
#define EFNJLACKEDH_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0x162FAE10)
#define EFNJLACKEDH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x162FAE50)
#define EFNJLACKEDH_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x162FAEB0)

namespace offsets {
struct EFNJLACKEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62772u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E2A40u;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0x162FAE10u;
    static constexpr int kSlot_EEBFMFBOIHN = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x162FAE50u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x162FAEB0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFNJLACKEDH_TypeDefinitionIndex = 62772u;
#pragma pack(push, 1)
class EFNJLACKEDH : public ::Il2CppObject {
public:
    ::BKHHFIJCHEP* FLMODBLFAGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFNJLACKEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFNJLACKEDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBFMFBOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0x162FAE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    ::System::Void EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFNJLACKEDH_EEBFMFBOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFNJLACKEDH_EEBFMFBOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EEBFMFBOIHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x162FAE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFNJLACKEDH_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFNJLACKEDH_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x162FAEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFNJLACKEDH_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFNJLACKEDH_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFNJLACKEDH) == 0x18, "EFNJLACKEDH size mismatch");
static_assert(offsetof(EFNJLACKEDH, FLMODBLFAGD) == 0x10, "EFNJLACKEDH.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
