#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKGFIFMIGNC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D27B50)
#define AKGFIFMIGNC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16D27B60)
#define AKGFIFMIGNC_CLEAR_OFFSET UNITYSDK_OFFSET(0x16D27BB0)
#define AKGFIFMIGNC_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x16D27BF0)
#define AKGFIFMIGNC_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x16D27C30)

namespace offsets {
struct AKGFIFMIGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D27B50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16D27B60u;
    static constexpr int kSlot_KPJGDHLENIP = 7;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16D27BB0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x16D27BF0u;
    static constexpr int kSlot_KIGBILLGNOH = 9;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x16D27C30u;
    static constexpr int kSlot_CHAHBFGGIDL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKGFIFMIGNC_TypeDefinitionIndex = 80688u;
#pragma pack(push, 1)
class AKGFIFMIGNC : public ::Il2CppObject {
public:
    ::BJIKPKGHHFN* FKIBGPJNCIJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D27B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGFIFMIGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGFIFMIGNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BJIKPKGHHFN*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16D27B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BJIKPKGHHFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGFIFMIGNC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIKPKGHHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGFIFMIGNC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::BJIKPKGHHFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16D27BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGFIFMIGNC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGFIFMIGNC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x16D27BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGFIFMIGNC_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGFIFMIGNC_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x16D27C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGFIFMIGNC_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGFIFMIGNC_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKGFIFMIGNC) == 0x18, "AKGFIFMIGNC size mismatch");
static_assert(offsetof(AKGFIFMIGNC, FKIBGPJNCIJ) == 0x10, "AKGFIFMIGNC.FKIBGPJNCIJ offset mismatch");
UNITYSDK_DIAG_POP
