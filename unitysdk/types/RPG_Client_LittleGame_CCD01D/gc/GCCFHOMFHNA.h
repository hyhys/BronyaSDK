#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GCCFHOMFHNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAE560)
#define GCCFHOMFHNA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EAAE570)
#define GCCFHOMFHNA_FLMKJMEEAKL_OFFSET UNITYSDK_OFFSET(0x1EAAF6C0)
#define GCCFHOMFHNA_LPMOHNFEKAK_OFFSET UNITYSDK_OFFSET(0x1EAAFB40)
#define GCCFHOMFHNA_DAFPFKLJECN_OFFSET UNITYSDK_OFFSET(0x1EAAFF40)
#define GCCFHOMFHNA_DFKDHBAPHPB_OFFSET UNITYSDK_OFFSET(0x1EAAEA80)
#define GCCFHOMFHNA_OBDOKODNMDA_OFFSET UNITYSDK_OFFSET(0x1EAAF3F0)
#define GCCFHOMFHNA_MMDDFOJCLBC_OFFSET UNITYSDK_OFFSET(0x1EAB0260)
#define GCCFHOMFHNA_EFHOIFDFFBC_OFFSET UNITYSDK_OFFSET(0x1EAB0640)

namespace offsets {
struct GCCFHOMFHNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44107u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAAE560u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EAAE570u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FLMKJMEEAKL = 0x1EAAF6C0u;
    static constexpr ::std::uintptr_t kRva_LPMOHNFEKAK = 0x1EAAFB40u;
    static constexpr ::std::uintptr_t kRva_DAFPFKLJECN = 0x1EAAFF40u;
    static constexpr ::std::uintptr_t kRva_DFKDHBAPHPB = 0x1EAAEA80u;
    static constexpr ::std::uintptr_t kRva_OBDOKODNMDA = 0x1EAAF3F0u;
    static constexpr ::std::uintptr_t kRva_MMDDFOJCLBC = 0x1EAB0260u;
    static constexpr ::std::uintptr_t kRva_EFHOIFDFFBC = 0x1EAB0640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCFHOMFHNA_TypeDefinitionIndex = 44107u;
#pragma pack(push, 1)
class GCCFHOMFHNA : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::PEMFMPIPNJN* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAAE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EAAE570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLMKJMEEAKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLMKJMEEAKL { static constexpr ::std::uintptr_t rva = 0x1EAAF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMKJMEEAKL"; using Fn = Fn_FLMKJMEEAKL; };
    ::System::Boolean FLMKJMEEAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_FLMKJMEEAKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_FLMKJMEEAKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPMOHNFEKAK = ::System::Boolean (*)(void*, ::BOGCBDLBHFK*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_LPMOHNFEKAK { static constexpr ::std::uintptr_t rva = 0x1EAAFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMOHNFEKAK"; using Fn = Fn_LPMOHNFEKAK; };
    ::System::Boolean LPMOHNFEKAK(::BOGCBDLBHFK* a1, ::System::Boolean* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_LPMOHNFEKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOGCBDLBHFK*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_LPMOHNFEKAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DAFPFKLJECN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFPFKLJECN { static constexpr ::std::uintptr_t rva = 0x1EAAFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFPFKLJECN"; using Fn = Fn_DAFPFKLJECN; };
    ::System::Void DAFPFKLJECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_DAFPFKLJECN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_DAFPFKLJECN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKDHBAPHPB = ::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*);
    struct Hook_DFKDHBAPHPB { static constexpr ::std::uintptr_t rva = 0x1EAAEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKDHBAPHPB"; using Fn = Fn_DFKDHBAPHPB; };
    ::System::Void DFKDHBAPHPB(::BOGCBDLBHFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_DFKDHBAPHPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_DFKDHBAPHPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBDOKODNMDA = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OBDOKODNMDA { static constexpr ::std::uintptr_t rva = 0x1EAAF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBDOKODNMDA"; using Fn = Fn_OBDOKODNMDA; };
    ::System::Boolean OBDOKODNMDA(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_OBDOKODNMDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_OBDOKODNMDA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MMDDFOJCLBC = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMDDFOJCLBC { static constexpr ::std::uintptr_t rva = 0x1EAB0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDDFOJCLBC"; using Fn = Fn_MMDDFOJCLBC; };
    ::System::Boolean MMDDFOJCLBC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_MMDDFOJCLBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_MMDDFOJCLBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFHOIFDFFBC = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EFHOIFDFFBC { static constexpr ::std::uintptr_t rva = 0x1EAB0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHOIFDFFBC"; using Fn = Fn_EFHOIFDFFBC; };
    ::System::Single EFHOIFDFFBC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCFHOMFHNA_EFHOIFDFFBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCFHOMFHNA_EFHOIFDFFBC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCFHOMFHNA) == 0x20, "GCCFHOMFHNA size mismatch");
static_assert(offsetof(GCCFHOMFHNA, FKINCGODJEP) == 0x10, "GCCFHOMFHNA.FKINCGODJEP offset mismatch");
static_assert(offsetof(GCCFHOMFHNA, PDENFEFCAGN) == 0x18, "GCCFHOMFHNA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
