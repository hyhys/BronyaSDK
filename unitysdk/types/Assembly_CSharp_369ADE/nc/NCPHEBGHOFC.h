#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCPHEBGHOFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB94C10)
#define NCPHEBGHOFC_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB94B50)
#define NCPHEBGHOFC_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xCB94BA0)

namespace offsets {
struct NCPHEBGHOFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56308u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDNOLADKBCL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB94C10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCB94B50u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xCB94BA0u;
    static constexpr int kSlot_ABOFOMGHGJM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPHEBGHOFC_TypeDefinitionIndex = 56308u;
#pragma pack(push, 1)
class NCPHEBGHOFC : public ::Il2CppObject {
public:
    ::JFAJIIHCBHN* BDNOLADKBCL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB94C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPHEBGHOFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPHEBGHOFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCB94B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPHEBGHOFC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPHEBGHOFC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xCB94BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPHEBGHOFC_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPHEBGHOFC_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPHEBGHOFC) == 0x18, "NCPHEBGHOFC size mismatch");
static_assert(offsetof(NCPHEBGHOFC, BDNOLADKBCL) == 0x10, "NCPHEBGHOFC.BDNOLADKBCL offset mismatch");
UNITYSDK_DIAG_POP
