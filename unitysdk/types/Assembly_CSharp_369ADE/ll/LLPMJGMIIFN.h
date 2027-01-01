#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLPMJGMIIFN__DKDJCFLFNON.h"

#define LLPMJGMIIFN_HFPJMFFFAFH_OFFSET UNITYSDK_OFFSET(0x22130)
#define LLPMJGMIIFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x22140)
#define LLPMJGMIIFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x22150)
#define LLPMJGMIIFN_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0x22160)
#define LLPMJGMIIFN_NEMPMIMIOGL_OFFSET UNITYSDK_OFFSET(0x22190)
#define LLPMJGMIIFN_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x221A0)
#define LLPMJGMIIFN_IFECIGGPKOP_OFFSET UNITYSDK_OFFSET(0x221B0)

namespace offsets {
struct LLPMJGMIIFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOEJEDHCMEO = 0x0u;
    static constexpr ::std::uintptr_t kRva_HFPJMFFFAFH = 0x22130u;
    static constexpr int kSlot_HFPJMFFFAFH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x22140u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x22150u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0x22160u;
    static constexpr ::std::uintptr_t kRva_NEMPMIMIOGL = 0x22190u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x221A0u;
    static constexpr ::std::uintptr_t kRva_IFECIGGPKOP = 0x221B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPMJGMIIFN_TypeDefinitionIndex = 74265u;
#pragma pack(push, 1)
struct LLPMJGMIIFN {
    using DKDJCFLFNON = ::LLPMJGMIIFN__DKDJCFLFNON;
    ::std::uint8_t MOEJEDHCMEO[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<LLPMJGMIIFN+DKDJCFLFNON>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HFPJMFFFAFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPJMFFFAFH { static constexpr ::std::uintptr_t rva = 0x22130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFPJMFFFAFH"; using Fn = Fn_HFPJMFFFAFH; };
    ::System::Void HFPJMFFFAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_HFPJMFFFAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_HFPJMFFFAFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPJMFFFAFH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x22140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x22150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, ::LLPMJGMIIFN__DKDJCFLFNON, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0x22160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(::LLPMJGMIIFN__DKDJCFLFNON a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLPMJGMIIFN__DKDJCFLFNON, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEMPMIMIOGL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NEMPMIMIOGL { static constexpr ::std::uintptr_t rva = 0x22190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMPMIMIOGL"; using Fn = Fn_NEMPMIMIOGL; };
    ::System::Void NEMPMIMIOGL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_NEMPMIMIOGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_NEMPMIMIOGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x221A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFECIGGPKOP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFECIGGPKOP { static constexpr ::std::uintptr_t rva = 0x221B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFECIGGPKOP"; using Fn = Fn_IFECIGGPKOP; };
    ::System::Int32 IFECIGGPKOP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPMJGMIIFN_IFECIGGPKOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPMJGMIIFN_IFECIGGPKOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPMJGMIIFN) == 0x10, "LLPMJGMIIFN size mismatch");
static_assert(offsetof(LLPMJGMIIFN, MOEJEDHCMEO) == 0x0, "LLPMJGMIIFN.MOEJEDHCMEO offset mismatch");
UNITYSDK_DIAG_POP
