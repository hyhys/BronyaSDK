#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLPGEOGDHKA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD15950)
#define NLPGEOGDHKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD14E80)
#define NLPGEOGDHKA_LPPFEMHGCLH_OFFSET UNITYSDK_OFFSET(0xCD14FA0)
#define NLPGEOGDHKA_GOLDLOOIIGF_OFFSET UNITYSDK_OFFSET(0xCD152B0)
#define NLPGEOGDHKA_BIHMKFMBLPD_OFFSET UNITYSDK_OFFSET(0xCD15590)
#define NLPGEOGDHKA_BABODMNHICM_OFFSET UNITYSDK_OFFSET(0xCD15880)

namespace offsets {
struct NLPGEOGDHKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78893u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDMJFJAHFGN = 0x10u;
    static constexpr ::std::size_t kField_LDLIFOBHINC = 0x18u;
    static constexpr ::std::size_t kField_CJJAHIJOJMN = 0x20u;
    static constexpr ::std::size_t kField_HHGMFCMPCIK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD15950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD14E80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LPPFEMHGCLH = 0xCD14FA0u;
    static constexpr ::std::uintptr_t kRva_GOLDLOOIIGF = 0xCD152B0u;
    static constexpr int kSlot_GOLDLOOIIGF = 4;
    static constexpr ::std::uintptr_t kRva_BIHMKFMBLPD = 0xCD15590u;
    static constexpr ::std::uintptr_t kRva_BABODMNHICM = 0xCD15880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLPGEOGDHKA_TypeDefinitionIndex = 78893u;
#pragma pack(push, 1)
class NLPGEOGDHKA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* BDMJFJAHFGN; // 0x10
    ::Il2CppObject* LDLIFOBHINC; // 0x18
    ::Il2CppList<::System::UInt32>* CJJAHIJOJMN; // 0x20
    ::System::Boolean HHGMFCMPCIK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD15950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD14E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LPPFEMHGCLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPPFEMHGCLH { static constexpr ::std::uintptr_t rva = 0xCD14FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPFEMHGCLH"; using Fn = Fn_LPPFEMHGCLH; };
    ::System::Void LPPFEMHGCLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_LPPFEMHGCLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_LPPFEMHGCLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLDLOOIIGF = ::Il2CppList<::HGHEOOINJAK*>* (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GOLDLOOIIGF { static constexpr ::std::uintptr_t rva = 0xCD152B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GOLDLOOIIGF"; using Fn = Fn_GOLDLOOIIGF; };
    ::Il2CppList<::HGHEOOINJAK*>* GOLDLOOIIGF(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_GOLDLOOIIGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HGHEOOINJAK*>* (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_GOLDLOOIIGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::HGHEOOINJAK*>* CallVirtual_GOLDLOOIIGF(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HGHEOOINJAK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BIHMKFMBLPD = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BIHMKFMBLPD { static constexpr ::std::uintptr_t rva = 0xCD15590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHMKFMBLPD"; using Fn = Fn_BIHMKFMBLPD; };
    ::System::Void BIHMKFMBLPD(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_BIHMKFMBLPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_BIHMKFMBLPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BABODMNHICM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BABODMNHICM { static constexpr ::std::uintptr_t rva = 0xCD15880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BABODMNHICM"; using Fn = Fn_BABODMNHICM; };
    ::System::Void BABODMNHICM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPGEOGDHKA_BABODMNHICM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPGEOGDHKA_BABODMNHICM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLPGEOGDHKA) == 0x30, "NLPGEOGDHKA size mismatch");
static_assert(offsetof(NLPGEOGDHKA, BDMJFJAHFGN) == 0x10, "NLPGEOGDHKA.BDMJFJAHFGN offset mismatch");
static_assert(offsetof(NLPGEOGDHKA, LDLIFOBHINC) == 0x18, "NLPGEOGDHKA.LDLIFOBHINC offset mismatch");
static_assert(offsetof(NLPGEOGDHKA, CJJAHIJOJMN) == 0x20, "NLPGEOGDHKA.CJJAHIJOJMN offset mismatch");
static_assert(offsetof(NLPGEOGDHKA, HHGMFCMPCIK) == 0x28, "NLPGEOGDHKA.HHGMFCMPCIK offset mismatch");
UNITYSDK_DIAG_POP
