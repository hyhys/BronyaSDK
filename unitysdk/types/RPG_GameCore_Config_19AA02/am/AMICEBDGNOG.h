#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMICEBDGNOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF3150)
#define AMICEBDGNOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1ECF3070)
#define AMICEBDGNOG_EBBGNFPNGFE_OFFSET UNITYSDK_OFFSET(0x1ECF3080)
#define AMICEBDGNOG_EFBEDKJGDII_OFFSET UNITYSDK_OFFSET(0x1ECF30C0)

namespace offsets {
struct AMICEBDGNOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF3150u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1ECF3070u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_EBBGNFPNGFE = 0x1ECF3080u;
    static constexpr int kSlot_EBBGNFPNGFE = 6;
    static constexpr ::std::uintptr_t kRva_EFBEDKJGDII = 0x1ECF30C0u;
    static constexpr int kSlot_EFBEDKJGDII = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMICEBDGNOG_TypeDefinitionIndex = 10943u;
#pragma pack(push, 1)
class AMICEBDGNOG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMICEBDGNOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMICEBDGNOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1ECF3070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMICEBDGNOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMICEBDGNOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EBBGNFPNGFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBBGNFPNGFE { static constexpr ::std::uintptr_t rva = 0x1ECF3080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EBBGNFPNGFE"; using Fn = Fn_EBBGNFPNGFE; };
    ::System::Void EBBGNFPNGFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMICEBDGNOG_EBBGNFPNGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMICEBDGNOG_EBBGNFPNGFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBBGNFPNGFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EFBEDKJGDII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EFBEDKJGDII { static constexpr ::std::uintptr_t rva = 0x1ECF30C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFBEDKJGDII"; using Fn = Fn_EFBEDKJGDII; };
    ::Il2CppObject* EFBEDKJGDII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMICEBDGNOG_EFBEDKJGDII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMICEBDGNOG_EFBEDKJGDII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EFBEDKJGDII() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMICEBDGNOG) == 0x10, "AMICEBDGNOG size mismatch");
UNITYSDK_DIAG_POP
