#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDKPAAFBMHI_CTOR_OFFSET UNITYSDK_OFFSET(0xBB36B20)
#define BDKPAAFBMHI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBB369D0)
#define BDKPAAFBMHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB36A20)

namespace offsets {
struct BDKPAAFBMHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71437u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKBNNGMAIFO = 0x10u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x11u;
    static constexpr ::std::size_t kField_FDAKECLCKGP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB36B20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBB369D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBB36A20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDKPAAFBMHI_TypeDefinitionIndex = 71437u;
#pragma pack(push, 1)
class BDKPAAFBMHI : public ::Il2CppObject {
public:
    ::System::Boolean DKBNNGMAIFO; // 0x10
    ::System::Boolean KKKIONIDKFA; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 FDAKECLCKGP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB36B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPAAFBMHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPAAFBMHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBB369D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPAAFBMHI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPAAFBMHI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBB36A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPAAFBMHI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPAAFBMHI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDKPAAFBMHI) == 0x18, "BDKPAAFBMHI size mismatch");
static_assert(offsetof(BDKPAAFBMHI, DKBNNGMAIFO) == 0x10, "BDKPAAFBMHI.DKBNNGMAIFO offset mismatch");
static_assert(offsetof(BDKPAAFBMHI, KKKIONIDKFA) == 0x11, "BDKPAAFBMHI.KKKIONIDKFA offset mismatch");
static_assert(offsetof(BDKPAAFBMHI, FDAKECLCKGP) == 0x14, "BDKPAAFBMHI.FDAKECLCKGP offset mismatch");
UNITYSDK_DIAG_POP
