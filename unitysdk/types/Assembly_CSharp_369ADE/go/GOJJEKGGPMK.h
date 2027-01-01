#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOJJEKGGPMK_MOGJMPCIHGB_OFFSET UNITYSDK_OFFSET(0x175DC350)
#define GOJJEKGGPMK_LOIAADLMFCF_OFFSET UNITYSDK_OFFSET(0x175DC890)
#define GOJJEKGGPMK_BFAOOPJKFFP_OFFSET UNITYSDK_OFFSET(0x175DCA10)
#define GOJJEKGGPMK_HLINOGHEIKI_OFFSET UNITYSDK_OFFSET(0x175DCCD0)
#define GOJJEKGGPMK_LDLGNBILCLH_OFFSET UNITYSDK_OFFSET(0x175DCF60)
#define GOJJEKGGPMK_CKJLMNMINGK_OFFSET UNITYSDK_OFFSET(0x175DD160)
#define GOJJEKGGPMK_DGOBBIGHNJP_OFFSET UNITYSDK_OFFSET(0x175DD390)

namespace offsets {
struct GOJJEKGGPMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MOGJMPCIHGB = 0x175DC350u;
    static constexpr ::std::uintptr_t kRva_LOIAADLMFCF = 0x175DC890u;
    static constexpr ::std::uintptr_t kRva_BFAOOPJKFFP = 0x175DCA10u;
    static constexpr ::std::uintptr_t kRva_HLINOGHEIKI = 0x175DCCD0u;
    static constexpr ::std::uintptr_t kRva_LDLGNBILCLH = 0x175DCF60u;
    static constexpr ::std::uintptr_t kRva_CKJLMNMINGK = 0x175DD160u;
    static constexpr ::std::uintptr_t kRva_DGOBBIGHNJP = 0x175DD390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJJEKGGPMK_TypeDefinitionIndex = 69897u;
#pragma pack(push, 1)
class GOJJEKGGPMK : public ::Il2CppObject {
public:
    using u_u_c = ::GOJJEKGGPMK__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MOGJMPCIHGB = ::Il2CppList<::RPG::Client::PunkLordHonor*>* (*)(::RPG::Client::PunkLordData*, const ::MethodInfo*);
    struct Hook_MOGJMPCIHGB { static constexpr ::std::uintptr_t rva = 0x175DC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGJMPCIHGB"; using Fn = Fn_MOGJMPCIHGB; };
    static ::Il2CppList<::RPG::Client::PunkLordHonor*>* MOGJMPCIHGB(::RPG::Client::PunkLordData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_MOGJMPCIHGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PunkLordHonor*>* (*)(::RPG::Client::PunkLordData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_MOGJMPCIHGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LOIAADLMFCF = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*);
    struct Hook_LOIAADLMFCF { static constexpr ::std::uintptr_t rva = 0x175DC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOIAADLMFCF"; using Fn = Fn_LOIAADLMFCF; };
    static ::System::Void LOIAADLMFCF(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_LOIAADLMFCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_LOIAADLMFCF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BFAOOPJKFFP = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFAOOPJKFFP { static constexpr ::std::uintptr_t rva = 0x175DCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAOOPJKFFP"; using Fn = Fn_BFAOOPJKFFP; };
    static ::System::Void BFAOOPJKFFP(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_BFAOOPJKFFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_BFAOOPJKFFP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HLINOGHEIKI = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLINOGHEIKI { static constexpr ::std::uintptr_t rva = 0x175DCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLINOGHEIKI"; using Fn = Fn_HLINOGHEIKI; };
    static ::System::Void HLINOGHEIKI(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_HLINOGHEIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_HLINOGHEIKI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LDLGNBILCLH = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LDLGNBILCLH { static constexpr ::std::uintptr_t rva = 0x175DCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDLGNBILCLH"; using Fn = Fn_LDLGNBILCLH; };
    static ::System::Void LDLGNBILCLH(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_LDLGNBILCLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_LDLGNBILCLH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CKJLMNMINGK = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*);
    struct Hook_CKJLMNMINGK { static constexpr ::std::uintptr_t rva = 0x175DD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJLMNMINGK"; using Fn = Fn_CKJLMNMINGK; };
    static ::System::Void CKJLMNMINGK(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_CKJLMNMINGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_CKJLMNMINGK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGOBBIGHNJP = ::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*);
    struct Hook_DGOBBIGHNJP { static constexpr ::std::uintptr_t rva = 0x175DD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOBBIGHNJP"; using Fn = Fn_DGOBBIGHNJP; };
    static ::System::Void DGOBBIGHNJP(::Il2CppList<::RPG::Client::PunkLordHonor*>** a1, ::Il2CppList<::BGFNFLBFBPC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJJEKGGPMK_DGOBBIGHNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::PunkLordHonor*>**, ::Il2CppList<::BGFNFLBFBPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJJEKGGPMK_DGOBBIGHNJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJJEKGGPMK) == 0x10, "GOJJEKGGPMK size mismatch");
UNITYSDK_DIAG_POP
