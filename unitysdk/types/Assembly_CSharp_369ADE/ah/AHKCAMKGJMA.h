#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKCAMKGJMA_CTOR_OFFSET UNITYSDK_OFFSET(0xF58DAA0)
#define AHKCAMKGJMA_AKEKJNJAKAA_OFFSET UNITYSDK_OFFSET(0xF58DB20)
#define AHKCAMKGJMA_MDAOCEGHBBN_OFFSET UNITYSDK_OFFSET(0xF58E090)
#define AHKCAMKGJMA_MNKDMDIPPPO_OFFSET UNITYSDK_OFFSET(0xF58E200)
#define AHKCAMKGJMA_PLCGLGKMLMA_OFFSET UNITYSDK_OFFSET(0xF58E260)
#define AHKCAMKGJMA_EDMBKEEHHPJ_OFFSET UNITYSDK_OFFSET(0xF58E310)

namespace offsets {
struct AHKCAMKGJMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87647u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGJIGNNCIHK = 0x10u;
    static constexpr ::std::size_t kField_INOBONGIJMA = 0x18u;
    static constexpr ::std::size_t kField_MPJBKABBEEP = 0x20u;
    static constexpr ::std::size_t kField_NIKPKOALLML = 0x28u;
    static constexpr ::std::size_t kField_APJILDFJCGJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58DAA0u;
    static constexpr ::std::uintptr_t kRva_AKEKJNJAKAA = 0xF58DB20u;
    static constexpr int kSlot_AKEKJNJAKAA = 4;
    static constexpr ::std::uintptr_t kRva_MDAOCEGHBBN = 0xF58E090u;
    static constexpr int kSlot_MDAOCEGHBBN = 5;
    static constexpr ::std::uintptr_t kRva_MNKDMDIPPPO = 0xF58E200u;
    static constexpr int kSlot_MNKDMDIPPPO = 6;
    static constexpr ::std::uintptr_t kRva_PLCGLGKMLMA = 0xF58E260u;
    static constexpr int kSlot_PLCGLGKMLMA = 7;
    static constexpr ::std::uintptr_t kRva_EDMBKEEHHPJ = 0xF58E310u;
    static constexpr int kSlot_EDMBKEEHHPJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKCAMKGJMA_TypeDefinitionIndex = 87647u;
#pragma pack(push, 1)
class AHKCAMKGJMA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::CAPKINMFNIL*>* DGJIGNNCIHK; // 0x10
    ::CAPKINMFNIL* INOBONGIJMA; // 0x18
    ::CAPKINMFNIL* MPJBKABBEEP; // 0x20
    ::System::UInt32 NIKPKOALLML; // 0x28
    ::System::Boolean APJILDFJCGJ; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKEKJNJAKAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKEKJNJAKAA { static constexpr ::std::uintptr_t rva = 0xF58DB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKEKJNJAKAA"; using Fn = Fn_AKEKJNJAKAA; };
    ::System::Void AKEKJNJAKAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_AKEKJNJAKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_AKEKJNJAKAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AKEKJNJAKAA(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MDAOCEGHBBN = ::System::Void (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDAOCEGHBBN { static constexpr ::std::uintptr_t rva = 0xF58E090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MDAOCEGHBBN"; using Fn = Fn_MDAOCEGHBBN; };
    ::System::Void MDAOCEGHBBN(::CAPKINMFNIL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_MDAOCEGHBBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_MDAOCEGHBBN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MDAOCEGHBBN(::CAPKINMFNIL* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_MNKDMDIPPPO = ::CAPKINMFNIL* (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MNKDMDIPPPO { static constexpr ::std::uintptr_t rva = 0xF58E200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNKDMDIPPPO"; using Fn = Fn_MNKDMDIPPPO; };
    ::CAPKINMFNIL* MNKDMDIPPPO(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_MNKDMDIPPPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAPKINMFNIL* (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_MNKDMDIPPPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CAPKINMFNIL* CallVirtual_MNKDMDIPPPO(::System::Boolean* a1) {
        return ::unitysdk::invoke_virtual<::CAPKINMFNIL*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PLCGLGKMLMA = ::CAPKINMFNIL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PLCGLGKMLMA { static constexpr ::std::uintptr_t rva = 0xF58E260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PLCGLGKMLMA"; using Fn = Fn_PLCGLGKMLMA; };
    ::CAPKINMFNIL* PLCGLGKMLMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_PLCGLGKMLMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAPKINMFNIL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_PLCGLGKMLMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CAPKINMFNIL* CallVirtual_PLCGLGKMLMA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CAPKINMFNIL*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EDMBKEEHHPJ = ::System::Boolean (*)(void*, ::System::UInt32, ::CAPKINMFNIL**, const ::MethodInfo*);
    struct Hook_EDMBKEEHHPJ { static constexpr ::std::uintptr_t rva = 0xF58E310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EDMBKEEHHPJ"; using Fn = Fn_EDMBKEEHHPJ; };
    ::System::Boolean EDMBKEEHHPJ(::System::UInt32 a1, ::CAPKINMFNIL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCAMKGJMA_EDMBKEEHHPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::CAPKINMFNIL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCAMKGJMA_EDMBKEEHHPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDMBKEEHHPJ(::System::UInt32 a1, ::CAPKINMFNIL** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKCAMKGJMA) == 0x30, "AHKCAMKGJMA size mismatch");
static_assert(offsetof(AHKCAMKGJMA, DGJIGNNCIHK) == 0x10, "AHKCAMKGJMA.DGJIGNNCIHK offset mismatch");
static_assert(offsetof(AHKCAMKGJMA, INOBONGIJMA) == 0x18, "AHKCAMKGJMA.INOBONGIJMA offset mismatch");
static_assert(offsetof(AHKCAMKGJMA, MPJBKABBEEP) == 0x20, "AHKCAMKGJMA.MPJBKABBEEP offset mismatch");
static_assert(offsetof(AHKCAMKGJMA, NIKPKOALLML) == 0x28, "AHKCAMKGJMA.NIKPKOALLML offset mismatch");
static_assert(offsetof(AHKCAMKGJMA, APJILDFJCGJ) == 0x2C, "AHKCAMKGJMA.APJILDFJCGJ offset mismatch");
UNITYSDK_DIAG_POP
