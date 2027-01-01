#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFJOADBBGHG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1ACA0)
#define IFJOADBBGHG_MFKCJIPCEPJ_OFFSET UNITYSDK_OFFSET(0x17A1ACB0)
#define IFJOADBBGHG_IABODAAEEMI_OFFSET UNITYSDK_OFFSET(0x17A1B300)
#define IFJOADBBGHG_CAMMAKPPIIC_OFFSET UNITYSDK_OFFSET(0x17A1B7D0)
#define IFJOADBBGHG_KFDEJDCCAMJ_OFFSET UNITYSDK_OFFSET(0x17A1B9B0)
#define IFJOADBBGHG_ALFAOMCCAFC_OFFSET UNITYSDK_OFFSET(0x17A1BAD0)
#define IFJOADBBGHG_CBMBGNCFLJA_OFFSET UNITYSDK_OFFSET(0x17A1AE70)

namespace offsets {
struct IFJOADBBGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJLBGIPLGPF = 0x10u;
    static constexpr ::std::size_t kField_CNPMNHGHKFG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1ACA0u;
    static constexpr ::std::uintptr_t kRva_MFKCJIPCEPJ = 0x17A1ACB0u;
    static constexpr ::std::uintptr_t kRva_IABODAAEEMI = 0x17A1B300u;
    static constexpr int kSlot_IABODAAEEMI = 5;
    static constexpr ::std::uintptr_t kRva_CAMMAKPPIIC = 0x17A1B7D0u;
    static constexpr int kSlot_CAMMAKPPIIC = 4;
    static constexpr ::std::uintptr_t kRva_KFDEJDCCAMJ = 0x17A1B9B0u;
    static constexpr int kSlot_KFDEJDCCAMJ = 6;
    static constexpr ::std::uintptr_t kRva_ALFAOMCCAFC = 0x17A1BAD0u;
    static constexpr int kSlot_ALFAOMCCAFC = 7;
    static constexpr ::std::uintptr_t kRva_CBMBGNCFLJA = 0x17A1AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJOADBBGHG_TypeDefinitionIndex = 65091u;
#pragma pack(push, 1)
class IFJOADBBGHG : public ::Il2CppObject {
public:
    ::Il2CppObject* AJLBGIPLGPF; // 0x10
    ::CJLCPMDGIBO* CNPMNHGHKFG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFKCJIPCEPJ = ::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_MFKCJIPCEPJ { static constexpr ::std::uintptr_t rva = 0x17A1ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKCJIPCEPJ"; using Fn = Fn_MFKCJIPCEPJ; };
    ::System::Boolean MFKCJIPCEPJ(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_MFKCJIPCEPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_MFKCJIPCEPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IABODAAEEMI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IABODAAEEMI { static constexpr ::std::uintptr_t rva = 0x17A1B300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IABODAAEEMI"; using Fn = Fn_IABODAAEEMI; };
    ::System::Void IABODAAEEMI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_IABODAAEEMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_IABODAAEEMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IABODAAEEMI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CAMMAKPPIIC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CAMMAKPPIIC { static constexpr ::std::uintptr_t rva = 0x17A1B7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAMMAKPPIIC"; using Fn = Fn_CAMMAKPPIIC; };
    ::System::Boolean CAMMAKPPIIC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_CAMMAKPPIIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_CAMMAKPPIIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CAMMAKPPIIC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KFDEJDCCAMJ = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_KFDEJDCCAMJ { static constexpr ::std::uintptr_t rva = 0x17A1B9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFDEJDCCAMJ"; using Fn = Fn_KFDEJDCCAMJ; };
    ::System::Void KFDEJDCCAMJ(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_KFDEJDCCAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_KFDEJDCCAMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDEJDCCAMJ(::Il2CppList<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ALFAOMCCAFC = ::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*);
    struct Hook_ALFAOMCCAFC { static constexpr ::std::uintptr_t rva = 0x17A1BAD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ALFAOMCCAFC"; using Fn = Fn_ALFAOMCCAFC; };
    ::CJLCPMDGIBO* ALFAOMCCAFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_ALFAOMCCAFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_ALFAOMCCAFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CJLCPMDGIBO* CallVirtual_ALFAOMCCAFC() {
        return ::unitysdk::invoke_virtual<::CJLCPMDGIBO*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CBMBGNCFLJA = ::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_CBMBGNCFLJA { static constexpr ::std::uintptr_t rva = 0x17A1AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMBGNCFLJA"; using Fn = Fn_CBMBGNCFLJA; };
    ::System::Boolean CBMBGNCFLJA(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJOADBBGHG_CBMBGNCFLJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJOADBBGHG_CBMBGNCFLJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJOADBBGHG) == 0x20, "IFJOADBBGHG size mismatch");
static_assert(offsetof(IFJOADBBGHG, AJLBGIPLGPF) == 0x10, "IFJOADBBGHG.AJLBGIPLGPF offset mismatch");
static_assert(offsetof(IFJOADBBGHG, CNPMNHGHKFG) == 0x18, "IFJOADBBGHG.CNPMNHGHKFG offset mismatch");
UNITYSDK_DIAG_POP
