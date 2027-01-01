#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGBPKKCNJKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC092850)
#define JGBPKKCNJKO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC091270)
#define JGBPKKCNJKO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC0912E0)
#define JGBPKKCNJKO_FADIMPKFHPB_OFFSET UNITYSDK_OFFSET(0xC091330)
#define JGBPKKCNJKO_BHJDHIPMIHL_OFFSET UNITYSDK_OFFSET(0xC0913D0)
#define JGBPKKCNJKO_MNJNJJMGFHM_OFFSET UNITYSDK_OFFSET(0xC091860)
#define JGBPKKCNJKO_POCAIFFHHHM_OFFSET UNITYSDK_OFFSET(0xC091C60)
#define JGBPKKCNJKO_BDNEBHEOBLB_OFFSET UNITYSDK_OFFSET(0xC0918D0)
#define JGBPKKCNJKO_ICLGFCGKAEC_OFFSET UNITYSDK_OFFSET(0xC091EB0)
#define JGBPKKCNJKO_BLJBBHHCCFN_OFFSET UNITYSDK_OFFSET(0xC092170)

namespace offsets {
struct JGBPKKCNJKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJOKMHPOKIO = 0x10u;
    static constexpr ::std::size_t kField_MILIFNJOHJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC092850u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC091270u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC0912E0u;
    static constexpr ::std::uintptr_t kRva_FADIMPKFHPB = 0xC091330u;
    static constexpr ::std::uintptr_t kRva_BHJDHIPMIHL = 0xC0913D0u;
    static constexpr ::std::uintptr_t kRva_MNJNJJMGFHM = 0xC091860u;
    static constexpr ::std::uintptr_t kRva_POCAIFFHHHM = 0xC091C60u;
    static constexpr ::std::uintptr_t kRva_BDNEBHEOBLB = 0xC0918D0u;
    static constexpr ::std::uintptr_t kRva_ICLGFCGKAEC = 0xC091EB0u;
    static constexpr ::std::uintptr_t kRva_BLJBBHHCCFN = 0xC092170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGBPKKCNJKO_TypeDefinitionIndex = 63764u;
#pragma pack(push, 1)
class JGBPKKCNJKO : public ::Il2CppObject {
public:
    ::KLBIIOCGHGD* FJOKMHPOKIO; // 0x10
    ::KLBIIOCGHGD* MILIFNJOHJB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC092850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC091270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC0912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FADIMPKFHPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FADIMPKFHPB { static constexpr ::std::uintptr_t rva = 0xC091330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADIMPKFHPB"; using Fn = Fn_FADIMPKFHPB; };
    ::System::Void FADIMPKFHPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_FADIMPKFHPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_FADIMPKFHPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHJDHIPMIHL = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BHJDHIPMIHL { static constexpr ::std::uintptr_t rva = 0xC0913D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJDHIPMIHL"; using Fn = Fn_BHJDHIPMIHL; };
    ::System::Boolean BHJDHIPMIHL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_BHJDHIPMIHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_BHJDHIPMIHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNJNJJMGFHM = ::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, const ::MethodInfo*);
    struct Hook_MNJNJJMGFHM { static constexpr ::std::uintptr_t rva = 0xC091860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJNJJMGFHM"; using Fn = Fn_MNJNJJMGFHM; };
    ::Il2CppDictionary<::System::String*, ::System::Int64>* MNJNJJMGFHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_MNJNJJMGFHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_MNJNJJMGFHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POCAIFFHHHM = ::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, const ::MethodInfo*);
    struct Hook_POCAIFFHHHM { static constexpr ::std::uintptr_t rva = 0xC091C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCAIFFHHHM"; using Fn = Fn_POCAIFFHHHM; };
    ::Il2CppDictionary<::System::String*, ::System::Int64>* POCAIFFHHHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_POCAIFFHHHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_POCAIFFHHHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDNEBHEOBLB = ::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, ::KLBIIOCGHGD*, const ::MethodInfo*);
    struct Hook_BDNEBHEOBLB { static constexpr ::std::uintptr_t rva = 0xC0918D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNEBHEOBLB"; using Fn = Fn_BDNEBHEOBLB; };
    ::Il2CppDictionary<::System::String*, ::System::Int64>* BDNEBHEOBLB(::KLBIIOCGHGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_BDNEBHEOBLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(void*, ::KLBIIOCGHGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_BDNEBHEOBLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICLGFCGKAEC = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ICLGFCGKAEC { static constexpr ::std::uintptr_t rva = 0xC091EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLGFCGKAEC"; using Fn = Fn_ICLGFCGKAEC; };
    ::Il2CppList<::System::String*>* ICLGFCGKAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_ICLGFCGKAEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_ICLGFCGKAEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJBBHHCCFN = ::Il2CppList<::System::String*>* (*)(void*, ::KLBIIOCGHGD*, const ::MethodInfo*);
    struct Hook_BLJBBHHCCFN { static constexpr ::std::uintptr_t rva = 0xC092170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJBBHHCCFN"; using Fn = Fn_BLJBBHHCCFN; };
    ::Il2CppList<::System::String*>* BLJBBHHCCFN(::KLBIIOCGHGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBPKKCNJKO_BLJBBHHCCFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::KLBIIOCGHGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBPKKCNJKO_BLJBBHHCCFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGBPKKCNJKO) == 0x20, "JGBPKKCNJKO size mismatch");
static_assert(offsetof(JGBPKKCNJKO, FJOKMHPOKIO) == 0x10, "JGBPKKCNJKO.FJOKMHPOKIO offset mismatch");
static_assert(offsetof(JGBPKKCNJKO, MILIFNJOHJB) == 0x18, "JGBPKKCNJKO.MILIFNJOHJB offset mismatch");
UNITYSDK_DIAG_POP
