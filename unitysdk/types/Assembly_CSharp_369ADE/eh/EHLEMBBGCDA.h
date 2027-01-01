#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHLEMBBGCDA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EA0B80)
#define EHLEMBBGCDA_BFLBPOAJAOJ_OFFSET UNITYSDK_OFFSET(0x16EA0C50)
#define EHLEMBBGCDA_PKKADDCLLGK_OFFSET UNITYSDK_OFFSET(0x16EA0D60)
#define EHLEMBBGCDA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16EA16D0)
#define EHLEMBBGCDA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x16EA1AC0)
#define EHLEMBBGCDA_IDPLONBBHAH_OFFSET UNITYSDK_OFFSET(0x16EA1DE0)

namespace offsets {
struct EHLEMBBGCDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEMPAAFDLAP = 0x10u;
    static constexpr ::std::size_t kField_HOJNACIFLKB = 0x18u;
    static constexpr ::std::size_t kField_EJDEKKEOHBE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EA0B80u;
    static constexpr ::std::uintptr_t kRva_BFLBPOAJAOJ = 0x16EA0C50u;
    static constexpr int kSlot_BFLBPOAJAOJ = 4;
    static constexpr ::std::uintptr_t kRva_PKKADDCLLGK = 0x16EA0D60u;
    static constexpr int kSlot_PKKADDCLLGK = 6;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16EA16D0u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x16EA1AC0u;
    static constexpr int kSlot_HFKFNFKIEON = 8;
    static constexpr ::std::uintptr_t kRva_IDPLONBBHAH = 0x16EA1DE0u;
    static constexpr int kSlot_IDPLONBBHAH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHLEMBBGCDA_TypeDefinitionIndex = 83862u;
#pragma pack(push, 1)
class EHLEMBBGCDA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>* EEMPAAFDLAP; // 0x10
    ::Il2CppObject* HOJNACIFLKB; // 0x18
    ::System::Boolean EJDEKKEOHBE; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EA0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFLBPOAJAOJ = ::System::Boolean (*)(void*, ::System::String*, ::LCDEEKNHPBG**, const ::MethodInfo*);
    struct Hook_BFLBPOAJAOJ { static constexpr ::std::uintptr_t rva = 0x16EA0C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BFLBPOAJAOJ"; using Fn = Fn_BFLBPOAJAOJ; };
    ::System::Boolean BFLBPOAJAOJ(::System::String* a1, ::LCDEEKNHPBG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_BFLBPOAJAOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::LCDEEKNHPBG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_BFLBPOAJAOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BFLBPOAJAOJ(::System::String* a1, ::LCDEEKNHPBG** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PKKADDCLLGK = ::System::Void (*)(void*, ::BGIPKMPPBAL*, const ::MethodInfo*);
    struct Hook_PKKADDCLLGK { static constexpr ::std::uintptr_t rva = 0x16EA0D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKKADDCLLGK"; using Fn = Fn_PKKADDCLLGK; };
    ::System::Void PKKADDCLLGK(::BGIPKMPPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_PKKADDCLLGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIPKMPPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_PKKADDCLLGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKKADDCLLGK(::BGIPKMPPBAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16EA16D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::BOJOBHMEEIH* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::BOJOBHMEEIH* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x16EA1AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(::BOJOBHMEEIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_HFKFNFKIEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON(::BOJOBHMEEIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IDPLONBBHAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDPLONBBHAH { static constexpr ::std::uintptr_t rva = 0x16EA1DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IDPLONBBHAH"; using Fn = Fn_IDPLONBBHAH; };
    ::System::Void IDPLONBBHAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLEMBBGCDA_IDPLONBBHAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLEMBBGCDA_IDPLONBBHAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDPLONBBHAH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHLEMBBGCDA) == 0x28, "EHLEMBBGCDA size mismatch");
static_assert(offsetof(EHLEMBBGCDA, EEMPAAFDLAP) == 0x10, "EHLEMBBGCDA.EEMPAAFDLAP offset mismatch");
static_assert(offsetof(EHLEMBBGCDA, HOJNACIFLKB) == 0x18, "EHLEMBBGCDA.HOJNACIFLKB offset mismatch");
static_assert(offsetof(EHLEMBBGCDA, EJDEKKEOHBE) == 0x20, "EHLEMBBGCDA.EJDEKKEOHBE offset mismatch");
UNITYSDK_DIAG_POP
