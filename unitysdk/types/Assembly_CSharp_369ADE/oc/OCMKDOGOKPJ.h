#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define OCMKDOGOKPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8F3E0)
#define OCMKDOGOKPJ_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0xCE8F460)
#define OCMKDOGOKPJ_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xCE8F800)
#define OCMKDOGOKPJ_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0xCE8F8C0)
#define OCMKDOGOKPJ_JLKCJDBCILK_OFFSET UNITYSDK_OFFSET(0xCE8F4E0)
#define OCMKDOGOKPJ_EACDLOPNIOF_OFFSET UNITYSDK_OFFSET(0xCE8F9A0)

namespace offsets {
struct OCMKDOGOKPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75716u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOCGAJDKPJF = 0x20u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x28u;
    static constexpr ::std::size_t kField_MFFPFLFAAGN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8F3E0u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0xCE8F460u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xCE8F800u;
    static constexpr int kSlot_EPJFIHHDMAK = 17;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0xCE8F8C0u;
    static constexpr int kSlot_KPAOCJEJCNA = 19;
    static constexpr ::std::uintptr_t kRva_JLKCJDBCILK = 0xCE8F4E0u;
    static constexpr ::std::uintptr_t kRva_EACDLOPNIOF = 0xCE8F9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCMKDOGOKPJ_TypeDefinitionIndex = 75716u;
#pragma pack(push, 1)
class OCMKDOGOKPJ : public ::JPNPHHIBPEK {
public:
    ::Il2CppList<::System::UInt32>* HOCGAJDKPJF; // 0x20
    ::System::Int32 NCDEGDCPCHN; // 0x28
    ::std::uint8_t MFFPFLFAAGN[0x8]; // 0x2C (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0xCE8F460u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xCE8F800u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0xCE8F8C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPAOCJEJCNA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_JLKCJDBCILK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLKCJDBCILK { static constexpr ::std::uintptr_t rva = 0xCE8F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKCJDBCILK"; using Fn = Fn_JLKCJDBCILK; };
    ::System::Boolean JLKCJDBCILK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_JLKCJDBCILK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_JLKCJDBCILK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EACDLOPNIOF = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_EACDLOPNIOF { static constexpr ::std::uintptr_t rva = 0xCE8F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACDLOPNIOF"; using Fn = Fn_EACDLOPNIOF; };
    ::System::Void EACDLOPNIOF(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMKDOGOKPJ_EACDLOPNIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMKDOGOKPJ_EACDLOPNIOF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCMKDOGOKPJ) == 0x38, "OCMKDOGOKPJ size mismatch");
static_assert(offsetof(OCMKDOGOKPJ, HOCGAJDKPJF) == 0x20, "OCMKDOGOKPJ.HOCGAJDKPJF offset mismatch");
static_assert(offsetof(OCMKDOGOKPJ, NCDEGDCPCHN) == 0x28, "OCMKDOGOKPJ.NCDEGDCPCHN offset mismatch");
static_assert(offsetof(OCMKDOGOKPJ, MFFPFLFAAGN) == 0x2C, "OCMKDOGOKPJ.MFFPFLFAAGN offset mismatch");
UNITYSDK_DIAG_POP
