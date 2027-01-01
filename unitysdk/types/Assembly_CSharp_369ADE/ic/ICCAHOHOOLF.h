#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICCAHOHOOLF_HFPJMFFFAFH_OFFSET UNITYSDK_OFFSET(0x307F900)
#define ICCAHOHOOLF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x307F910)
#define ICCAHOHOOLF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x307F920)

namespace offsets {
struct ICCAHOHOOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74273u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKLAGBPLHC = 0x0u;
    static constexpr ::std::size_t kField_NMLLPDBFLHN = 0x10u;
    static constexpr ::std::size_t kField_MHBLAKKMAFK = 0x20u;
    static constexpr ::std::uintptr_t kRva_HFPJMFFFAFH = 0x307F900u;
    static constexpr int kSlot_HFPJMFFFAFH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x307F910u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x307F920u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCAHOHOOLF_TypeDefinitionIndex = 74273u;
#pragma pack(push, 1)
struct ICCAHOHOOLF {
    ::std::uint8_t CFKLAGBPLHC[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<CEBBKBDGLLB>)
    ::std::uint8_t NMLLPDBFLHN[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<CNEKNGIFAPK>)
    ::System::Int32 MHBLAKKMAFK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HFPJMFFFAFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPJMFFFAFH { static constexpr ::std::uintptr_t rva = 0x307F900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFPJMFFFAFH"; using Fn = Fn_HFPJMFFFAFH; };
    ::System::Void HFPJMFFFAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCAHOHOOLF_HFPJMFFFAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCAHOHOOLF_HFPJMFFFAFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPJMFFFAFH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x307F910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCAHOHOOLF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCAHOHOOLF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x307F920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCAHOHOOLF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCAHOHOOLF_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCAHOHOOLF) == 0x24, "ICCAHOHOOLF size mismatch");
static_assert(offsetof(ICCAHOHOOLF, CFKLAGBPLHC) == 0x0, "ICCAHOHOOLF.CFKLAGBPLHC offset mismatch");
static_assert(offsetof(ICCAHOHOOLF, NMLLPDBFLHN) == 0x10, "ICCAHOHOOLF.NMLLPDBFLHN offset mismatch");
static_assert(offsetof(ICCAHOHOOLF, MHBLAKKMAFK) == 0x20, "ICCAHOHOOLF.MHBLAKKMAFK offset mismatch");
UNITYSDK_DIAG_POP
