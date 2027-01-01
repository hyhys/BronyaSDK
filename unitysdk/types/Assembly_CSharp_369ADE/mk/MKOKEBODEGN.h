#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKOKEBODEGN_AGIEMEHBHBD_OFFSET UNITYSDK_OFFSET(0xC9EEC80)
#define MKOKEBODEGN_DCJCKMLCOGG_OFFSET UNITYSDK_OFFSET(0xC9EED00)
#define MKOKEBODEGN_LKCEHIJOJMN_OFFSET UNITYSDK_OFFSET(0xC9EED50)
#define MKOKEBODEGN_BJBMNHIJKLG_OFFSET UNITYSDK_OFFSET(0xC9EED90)
#define MKOKEBODEGN_EGNECOPKNIF_OFFSET UNITYSDK_OFFSET(0xC9EEDD0)
#define MKOKEBODEGN_GIADDJGKPAB_OFFSET UNITYSDK_OFFSET(0xC9EEF30)
#define MKOKEBODEGN_JILHHHNCPPL_OFFSET UNITYSDK_OFFSET(0xC9EF090)
#define MKOKEBODEGN_JCPEMHKNGDI_OFFSET UNITYSDK_OFFSET(0xC9EF1E0)
#define MKOKEBODEGN_DLMCGICJDLN_OFFSET UNITYSDK_OFFSET(0xC9EF300)

namespace offsets {
struct MKOKEBODEGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62047u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ELDHAGPPFBG = 0x4EF0u;
    static constexpr ::std::uintptr_t kRva_AGIEMEHBHBD = 0xC9EEC80u;
    static constexpr ::std::uintptr_t kRva_DCJCKMLCOGG = 0xC9EED00u;
    static constexpr ::std::uintptr_t kRva_LKCEHIJOJMN = 0xC9EED50u;
    static constexpr ::std::uintptr_t kRva_BJBMNHIJKLG = 0xC9EED90u;
    static constexpr ::std::uintptr_t kRva_EGNECOPKNIF = 0xC9EEDD0u;
    static constexpr ::std::uintptr_t kRva_GIADDJGKPAB = 0xC9EEF30u;
    static constexpr ::std::uintptr_t kRva_JILHHHNCPPL = 0xC9EF090u;
    static constexpr ::std::uintptr_t kRva_JCPEMHKNGDI = 0xC9EF1E0u;
    static constexpr ::std::uintptr_t kRva_DLMCGICJDLN = 0xC9EF300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKOKEBODEGN_TypeDefinitionIndex = 62047u;
#pragma pack(push, 1)
class MKOKEBODEGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ServerDispatchData** StaticGet_ELDHAGPPFBG() noexcept {
        return reinterpret_cast<::RPG::Client::ServerDispatchData**>(::Il2CppClass::GetStaticFieldFromIndex(MKOKEBODEGN_TypeDefinitionIndex, 0x4EF0u));
    }
    using Fn_AGIEMEHBHBD = ::RPG::Client::ServerDispatchData* (*)(const ::MethodInfo*);
    struct Hook_AGIEMEHBHBD { static constexpr ::std::uintptr_t rva = 0xC9EEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIEMEHBHBD"; using Fn = Fn_AGIEMEHBHBD; };
    static ::RPG::Client::ServerDispatchData* AGIEMEHBHBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_AGIEMEHBHBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ServerDispatchData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_AGIEMEHBHBD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DCJCKMLCOGG = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_DCJCKMLCOGG { static constexpr ::std::uintptr_t rva = 0xC9EED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJCKMLCOGG"; using Fn = Fn_DCJCKMLCOGG; };
    static ::System::Void DCJCKMLCOGG(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_DCJCKMLCOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_DCJCKMLCOGG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKCEHIJOJMN = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_LKCEHIJOJMN { static constexpr ::std::uintptr_t rva = 0xC9EED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCEHIJOJMN"; using Fn = Fn_LKCEHIJOJMN; };
    static ::System::Void LKCEHIJOJMN(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_LKCEHIJOJMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_LKCEHIJOJMN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJBMNHIJKLG = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_BJBMNHIJKLG { static constexpr ::std::uintptr_t rva = 0xC9EED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBMNHIJKLG"; using Fn = Fn_BJBMNHIJKLG; };
    static ::System::Void BJBMNHIJKLG(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_BJBMNHIJKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_BJBMNHIJKLG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGNECOPKNIF = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_EGNECOPKNIF { static constexpr ::std::uintptr_t rva = 0xC9EEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNECOPKNIF"; using Fn = Fn_EGNECOPKNIF; };
    static ::System::Void EGNECOPKNIF(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_EGNECOPKNIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_EGNECOPKNIF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIADDJGKPAB = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_GIADDJGKPAB { static constexpr ::std::uintptr_t rva = 0xC9EEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIADDJGKPAB"; using Fn = Fn_GIADDJGKPAB; };
    static ::System::Void GIADDJGKPAB(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_GIADDJGKPAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_GIADDJGKPAB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JILHHHNCPPL = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_JILHHHNCPPL { static constexpr ::std::uintptr_t rva = 0xC9EF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILHHHNCPPL"; using Fn = Fn_JILHHHNCPPL; };
    static ::System::Void JILHHHNCPPL(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_JILHHHNCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_JILHHHNCPPL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCPEMHKNGDI = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_JCPEMHKNGDI { static constexpr ::std::uintptr_t rva = 0xC9EF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPEMHKNGDI"; using Fn = Fn_JCPEMHKNGDI; };
    static ::System::Void JCPEMHKNGDI(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_JCPEMHKNGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_JCPEMHKNGDI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DLMCGICJDLN = ::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_DLMCGICJDLN { static constexpr ::std::uintptr_t rva = 0xC9EF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMCGICJDLN"; using Fn = Fn_DLMCGICJDLN; };
    static ::System::Void DLMCGICJDLN(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOKEBODEGN_DLMCGICJDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOKEBODEGN_DLMCGICJDLN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKOKEBODEGN) == 0x10, "MKOKEBODEGN size mismatch");
UNITYSDK_DIAG_POP
