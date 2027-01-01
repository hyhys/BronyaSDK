#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAIMONODAIB_CTOR_OFFSET UNITYSDK_OFFSET(0x178FC5B0)
#define IAIMONODAIB_HKPPFDKLPHO_OFFSET UNITYSDK_OFFSET(0x178FC690)
#define IAIMONODAIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178FC740)
#define IAIMONODAIB_CTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0x178FC950)

namespace offsets {
struct IAIMONODAIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51864u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEBAMACHMML = 0x10u;
    static constexpr ::std::size_t kField_OHENIPCLEJN = 0x18u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x20u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x28u;
    static constexpr ::std::size_t kField_PAPPFMDLIJK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178FC5B0u;
    static constexpr ::std::uintptr_t kRva_HKPPFDKLPHO = 0x178FC690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178FC740u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5_0 = 0x178FC950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIMONODAIB_TypeDefinitionIndex = 51864u;
#pragma pack(push, 1)
class IAIMONODAIB : public ::Il2CppObject {
public:
    ::Il2CppObject* BEBAMACHMML; // 0x10
    ::System::IDisposable* OHENIPCLEJN; // 0x18
    ::Il2CppObject* MBOEDFCNCJF; // 0x20
    ::RPG::Client::UIDragSource* BPKKKMOCFIP; // 0x28
    ::System::Boolean PAPPFMDLIJK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178FC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDragSource* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIMONODAIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIMONODAIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HKPPFDKLPHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKPPFDKLPHO { static constexpr ::std::uintptr_t rva = 0x178FC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPPFDKLPHO"; using Fn = Fn_HKPPFDKLPHO; };
    ::System::Boolean HKPPFDKLPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIMONODAIB_HKPPFDKLPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIMONODAIB_HKPPFDKLPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178FC740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIMONODAIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIMONODAIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_u_u_ctor_b_u_5_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x178FC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5_0"; using Fn = Fn_u_u_ctor_b_u_5_0; };
    ::System::Void u_u_ctor_b_u_5_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIMONODAIB_CTOR_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIMONODAIB_CTOR_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIMONODAIB) == 0x38, "IAIMONODAIB size mismatch");
static_assert(offsetof(IAIMONODAIB, BEBAMACHMML) == 0x10, "IAIMONODAIB.BEBAMACHMML offset mismatch");
static_assert(offsetof(IAIMONODAIB, OHENIPCLEJN) == 0x18, "IAIMONODAIB.OHENIPCLEJN offset mismatch");
static_assert(offsetof(IAIMONODAIB, MBOEDFCNCJF) == 0x20, "IAIMONODAIB.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(IAIMONODAIB, BPKKKMOCFIP) == 0x28, "IAIMONODAIB.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(IAIMONODAIB, PAPPFMDLIJK) == 0x30, "IAIMONODAIB.PAPPFMDLIJK offset mismatch");
UNITYSDK_DIAG_POP
