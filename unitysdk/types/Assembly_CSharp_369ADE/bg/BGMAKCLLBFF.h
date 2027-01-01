#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGMAKCLLBFF_HFPJMFFFAFH_OFFSET UNITYSDK_OFFSET(0x19890)
#define BGMAKCLLBFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x198A0)
#define BGMAKCLLBFF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x198B0)

namespace offsets {
struct BGMAKCLLBFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74277u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::uintptr_t kRva_HFPJMFFFAFH = 0x19890u;
    static constexpr int kSlot_HFPJMFFFAFH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x198A0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x198B0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMAKCLLBFF_TypeDefinitionIndex = 74277u;
#pragma pack(push, 1)
struct BGMAKCLLBFF {
    ::System::UInt32 GMDBHJKEAEI; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HFPJMFFFAFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPJMFFFAFH { static constexpr ::std::uintptr_t rva = 0x19890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFPJMFFFAFH"; using Fn = Fn_HFPJMFFFAFH; };
    ::System::Void HFPJMFFFAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMAKCLLBFF_HFPJMFFFAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMAKCLLBFF_HFPJMFFFAFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPJMFFFAFH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x198A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMAKCLLBFF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMAKCLLBFF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x198B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMAKCLLBFF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMAKCLLBFF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMAKCLLBFF) == 0x4, "BGMAKCLLBFF size mismatch");
static_assert(offsetof(BGMAKCLLBFF, GMDBHJKEAEI) == 0x0, "BGMAKCLLBFF.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
