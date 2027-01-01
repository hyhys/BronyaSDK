#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MHLJNIMJGKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9828B0)
#define MHLJNIMJGKN_AIFAEGHCGKG_OFFSET UNITYSDK_OFFSET(0xC982980)
#define MHLJNIMJGKN_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0xC982BC0)
#define MHLJNIMJGKN_MALDIKEPBIO_OFFSET UNITYSDK_OFFSET(0xC982DF0)
#define MHLJNIMJGKN_GKEIFKABCNN_OFFSET UNITYSDK_OFFSET(0xC982F20)
#define MHLJNIMJGKN_EMNNDIJCICJ_OFFSET UNITYSDK_OFFSET(0xC982F90)
#define MHLJNIMJGKN_DKMDPLNCGLE_OFFSET UNITYSDK_OFFSET(0xC982EE0)
#define MHLJNIMJGKN_FBBEHACMKIM_OFFSET UNITYSDK_OFFSET(0xC983040)
#define MHLJNIMJGKN_GETTEXTJOINVALUE_B_8_0_OFFSET UNITYSDK_OFFSET(0xC9831C0)

namespace offsets {
struct MHLJNIMJGKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77779u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNIFCOKPPJK = 0x10u;
    static constexpr ::std::size_t kField_EEJJBEAAGDJ = 0x18u;
    static constexpr ::std::size_t kField_OBBLBEDEKLO = 0x20u;
    static constexpr ::std::size_t kField_NIDCNJMNBIB = 0x30u;
    static constexpr ::std::size_t kField_BFBKGCLCEJO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9828B0u;
    static constexpr ::std::uintptr_t kRva_AIFAEGHCGKG = 0xC982980u;
    static constexpr ::std::uintptr_t kRva_AGIBOFIBMNA = 0xC982BC0u;
    static constexpr int kSlot_AGIBOFIBMNA = 4;
    static constexpr ::std::uintptr_t kRva_MALDIKEPBIO = 0xC982DF0u;
    static constexpr ::std::uintptr_t kRva_GKEIFKABCNN = 0xC982F20u;
    static constexpr int kSlot_GKEIFKABCNN = 5;
    static constexpr ::std::uintptr_t kRva_EMNNDIJCICJ = 0xC982F90u;
    static constexpr int kSlot_EMNNDIJCICJ = 7;
    static constexpr ::std::uintptr_t kRva_DKMDPLNCGLE = 0xC982EE0u;
    static constexpr int kSlot_DKMDPLNCGLE = 6;
    static constexpr ::std::uintptr_t kRva_FBBEHACMKIM = 0xC983040u;
    static constexpr ::std::uintptr_t kRva_m_GetTextJoinValue_b_u_8_0 = 0xC9831C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHLJNIMJGKN_TypeDefinitionIndex = 77779u;
#pragma pack(push, 1)
class MHLJNIMJGKN : public ::Il2CppObject {
public:
    using OBNBNCPALNA = ::MHLJNIMJGKN__OBNBNCPALNA;
    ::Il2CppList<::MHLJNIMJGKN__OBNBNCPALNA*>* KNIFCOKPPJK; // 0x10
    ::System::UInt32 EEJJBEAAGDJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID OBBLBEDEKLO; // 0x20
    ::System::Boolean NIDCNJMNBIB; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 BFBKGCLCEJO; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIFAEGHCGKG = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook_AIFAEGHCGKG { static constexpr ::std::uintptr_t rva = 0xC982980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFAEGHCGKG"; using Fn = Fn_AIFAEGHCGKG; };
    ::System::Void AIFAEGHCGKG(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_AIFAEGHCGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_AIFAEGHCGKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGIBOFIBMNA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBOFIBMNA { static constexpr ::std::uintptr_t rva = 0xC982BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGIBOFIBMNA"; using Fn = Fn_AGIBOFIBMNA; };
    ::System::String* AGIBOFIBMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_AGIBOFIBMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_AGIBOFIBMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGIBOFIBMNA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MALDIKEPBIO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MALDIKEPBIO { static constexpr ::std::uintptr_t rva = 0xC982DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALDIKEPBIO"; using Fn = Fn_MALDIKEPBIO; };
    ::System::Boolean MALDIKEPBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_MALDIKEPBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_MALDIKEPBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKEIFKABCNN = ::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GKEIFKABCNN { static constexpr ::std::uintptr_t rva = 0xC982F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GKEIFKABCNN"; using Fn = Fn_GKEIFKABCNN; };
    ::System::Void GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_GKEIFKABCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_GKEIFKABCNN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EMNNDIJCICJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMNNDIJCICJ { static constexpr ::std::uintptr_t rva = 0xC982F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EMNNDIJCICJ"; using Fn = Fn_EMNNDIJCICJ; };
    ::System::UInt32 EMNNDIJCICJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_EMNNDIJCICJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_EMNNDIJCICJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EMNNDIJCICJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DKMDPLNCGLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKMDPLNCGLE { static constexpr ::std::uintptr_t rva = 0xC982EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DKMDPLNCGLE"; using Fn = Fn_DKMDPLNCGLE; };
    ::System::Boolean DKMDPLNCGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_DKMDPLNCGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_DKMDPLNCGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKMDPLNCGLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FBBEHACMKIM = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FBBEHACMKIM { static constexpr ::std::uintptr_t rva = 0xC983040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBBEHACMKIM"; using Fn = Fn_FBBEHACMKIM; };
    ::System::UInt32 FBBEHACMKIM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_FBBEHACMKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_FBBEHACMKIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTextJoinValue_b_u_8_0 = ::System::Boolean (*)(void*, ::MHLJNIMJGKN__OBNBNCPALNA*, const ::MethodInfo*);
    struct Hook_m_GetTextJoinValue_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC9831C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTextJoinValue>b__8_0"; using Fn = Fn_m_GetTextJoinValue_b_u_8_0; };
    ::System::Boolean m_GetTextJoinValue_b_u_8_0(::MHLJNIMJGKN__OBNBNCPALNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_GETTEXTJOINVALUE_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHLJNIMJGKN__OBNBNCPALNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_GETTEXTJOINVALUE_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHLJNIMJGKN) == 0x38, "MHLJNIMJGKN size mismatch");
static_assert(offsetof(MHLJNIMJGKN, KNIFCOKPPJK) == 0x10, "MHLJNIMJGKN.KNIFCOKPPJK offset mismatch");
static_assert(offsetof(MHLJNIMJGKN, EEJJBEAAGDJ) == 0x18, "MHLJNIMJGKN.EEJJBEAAGDJ offset mismatch");
static_assert(offsetof(MHLJNIMJGKN, OBBLBEDEKLO) == 0x20, "MHLJNIMJGKN.OBBLBEDEKLO offset mismatch");
static_assert(offsetof(MHLJNIMJGKN, NIDCNJMNBIB) == 0x30, "MHLJNIMJGKN.NIDCNJMNBIB offset mismatch");
static_assert(offsetof(MHLJNIMJGKN, BFBKGCLCEJO) == 0x34, "MHLJNIMJGKN.BFBKGCLCEJO offset mismatch");
UNITYSDK_DIAG_POP
