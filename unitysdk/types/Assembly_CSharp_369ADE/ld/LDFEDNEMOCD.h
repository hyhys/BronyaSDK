#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define LDFEDNEMOCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC6007C0)
#define LDFEDNEMOCD_START_OFFSET UNITYSDK_OFFSET(0xC600810)
#define LDFEDNEMOCD_STOP_OFFSET UNITYSDK_OFFSET(0xC600900)
#define LDFEDNEMOCD_NFPJBEIPCCA_OFFSET UNITYSDK_OFFSET(0xC600960)
#define LDFEDNEMOCD_DPFJDEDDLJH_OFFSET UNITYSDK_OFFSET(0xC6009F0)
#define LDFEDNEMOCD_OOEAEALLJHD_OFFSET UNITYSDK_OFFSET(0xC6010D0)
#define LDFEDNEMOCD_PGBOMFMFFJK_OFFSET UNITYSDK_OFFSET(0xC601290)
#define LDFEDNEMOCD_IEDNMJLEPJN_OFFSET UNITYSDK_OFFSET(0xC601370)
#define LDFEDNEMOCD_JGEAGMNGIPH_OFFSET UNITYSDK_OFFSET(0xC601410)

namespace offsets {
struct LDFEDNEMOCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87542u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6007C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC600810u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC600900u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_NFPJBEIPCCA = 0xC600960u;
    static constexpr ::std::uintptr_t kRva_DPFJDEDDLJH = 0xC6009F0u;
    static constexpr ::std::uintptr_t kRva_OOEAEALLJHD = 0xC6010D0u;
    static constexpr ::std::uintptr_t kRva_PGBOMFMFFJK = 0xC601290u;
    static constexpr ::std::uintptr_t kRva_IEDNMJLEPJN = 0xC601370u;
    static constexpr ::std::uintptr_t kRva_JGEAGMNGIPH = 0xC601410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDFEDNEMOCD_TypeDefinitionIndex = 87542u;
#pragma pack(push, 1)
class LDFEDNEMOCD : public ::BHPMNMMGLHI {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6007C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC600810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC600900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFPJBEIPCCA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NFPJBEIPCCA { static constexpr ::std::uintptr_t rva = 0xC600960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPJBEIPCCA"; using Fn = Fn_NFPJBEIPCCA; };
    ::Il2CppObject* NFPJBEIPCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_NFPJBEIPCCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_NFPJBEIPCCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFJDEDDLJH = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DPFJDEDDLJH { static constexpr ::std::uintptr_t rva = 0xC6009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFJDEDDLJH"; using Fn = Fn_DPFJDEDDLJH; };
    ::Il2CppObject* DPFJDEDDLJH(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_DPFJDEDDLJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_DPFJDEDDLJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOEAEALLJHD = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOEAEALLJHD { static constexpr ::std::uintptr_t rva = 0xC6010D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOEAEALLJHD"; using Fn = Fn_OOEAEALLJHD; };
    ::Il2CppObject* OOEAEALLJHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_OOEAEALLJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_OOEAEALLJHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGBOMFMFFJK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGBOMFMFFJK { static constexpr ::std::uintptr_t rva = 0xC601290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBOMFMFFJK"; using Fn = Fn_PGBOMFMFFJK; };
    ::System::Void PGBOMFMFFJK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_PGBOMFMFFJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_PGBOMFMFFJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEDNMJLEPJN = ::System::Void (*)(void*, ::System::UInt16, ::NOEGOMIJDAH*, const ::MethodInfo*);
    struct Hook_IEDNMJLEPJN { static constexpr ::std::uintptr_t rva = 0xC601370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDNMJLEPJN"; using Fn = Fn_IEDNMJLEPJN; };
    ::System::Void IEDNMJLEPJN(::System::UInt16 a1, ::NOEGOMIJDAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_IEDNMJLEPJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::NOEGOMIJDAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_IEDNMJLEPJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGEAGMNGIPH = ::System::Void (*)(void*, ::System::UInt16, ::JBPOKKNFOKM*, const ::MethodInfo*);
    struct Hook_JGEAGMNGIPH { static constexpr ::std::uintptr_t rva = 0xC601410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEAGMNGIPH"; using Fn = Fn_JGEAGMNGIPH; };
    ::System::Void JGEAGMNGIPH(::System::UInt16 a1, ::JBPOKKNFOKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFEDNEMOCD_JGEAGMNGIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::JBPOKKNFOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFEDNEMOCD_JGEAGMNGIPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDFEDNEMOCD) == 0x28, "LDFEDNEMOCD size mismatch");
static_assert(offsetof(LDFEDNEMOCD, GJALMBBNNOF) == 0x20, "LDFEDNEMOCD.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
