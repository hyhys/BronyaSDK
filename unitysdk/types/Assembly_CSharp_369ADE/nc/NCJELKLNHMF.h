#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define NCJELKLNHMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB82C70)
#define NCJELKLNHMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB829D0)
#define NCJELKLNHMF_BABGGLPLPEO_OFFSET UNITYSDK_OFFSET(0xCB82D90)
#define NCJELKLNHMF_NJDLDGCDDFK_OFFSET UNITYSDK_OFFSET(0xCB82E40)
#define NCJELKLNHMF_LIJHIPGDJLH_OFFSET UNITYSDK_OFFSET(0xCB82F80)
#define NCJELKLNHMF_HCGIPLMMEIN_OFFSET UNITYSDK_OFFSET(0xCB83160)
#define NCJELKLNHMF_HBLNPMPEPHB_OFFSET UNITYSDK_OFFSET(0xCB83240)
#define NCJELKLNHMF_IBLAPCFDHGA_OFFSET UNITYSDK_OFFSET(0xCB834A0)
#define NCJELKLNHMF_PBNOJJOKNAI_OFFSET UNITYSDK_OFFSET(0xCB82A20)
#define NCJELKLNHMF_IIBOOOLIEGD_OFFSET UNITYSDK_OFFSET(0xCB833F0)
#define NCJELKLNHMF_DBJOBNOHHKE_OFFSET UNITYSDK_OFFSET(0xCB83650)

namespace offsets {
struct NCJELKLNHMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_NPFHJGKJADO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB82C70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB829D0u;
    static constexpr int kSlot_Dispose = 17;
    static constexpr ::std::uintptr_t kRva_BABGGLPLPEO = 0xCB82D90u;
    static constexpr int kSlot_BABGGLPLPEO = 7;
    static constexpr ::std::uintptr_t kRva_NJDLDGCDDFK = 0xCB82E40u;
    static constexpr int kSlot_NJDLDGCDDFK = 4;
    static constexpr ::std::uintptr_t kRva_LIJHIPGDJLH = 0xCB82F80u;
    static constexpr int kSlot_LIJHIPGDJLH = 5;
    static constexpr ::std::uintptr_t kRva_HCGIPLMMEIN = 0xCB83160u;
    static constexpr int kSlot_HCGIPLMMEIN = 6;
    static constexpr ::std::uintptr_t kRva_HBLNPMPEPHB = 0xCB83240u;
    static constexpr int kSlot_HBLNPMPEPHB = 18;
    static constexpr ::std::uintptr_t kRva_IBLAPCFDHGA = 0xCB834A0u;
    static constexpr int kSlot_IBLAPCFDHGA = 16;
    static constexpr ::std::uintptr_t kRva_PBNOJJOKNAI = 0xCB82A20u;
    static constexpr ::std::uintptr_t kRva_IIBOOOLIEGD = 0xCB833F0u;
    static constexpr ::std::uintptr_t kRva_DBJOBNOHHKE = 0xCB83650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCJELKLNHMF_TypeDefinitionIndex = 80064u;
#pragma pack(push, 1)
class NCJELKLNHMF : public ::HLFHMKMJNPK {
public:
    using u_u_c = ::NCJELKLNHMF__u_u_c;
    using u_u_c_u_13_1 = ::NCJELKLNHMF__u_u_c_u_13_1;
    using u_u_c_u_20_1 = ::NCJELKLNHMF__u_u_c_u_20_1;
    using u_u_c_u_21_1 = ::NCJELKLNHMF__u_u_c_u_21_1;
    using u_u_c_u_3_1 = ::NCJELKLNHMF__u_u_c_u_3_1;
    ::PLAGENLANML* FKINCGODJEP; // 0x18
    ::System::UInt64 NPFHJGKJADO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAGENLANML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB82C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAGENLANML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB829D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_BABGGLPLPEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BABGGLPLPEO { static constexpr ::std::uintptr_t rva = 0xCB82D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BABGGLPLPEO"; using Fn = Fn_BABGGLPLPEO; };
    ::System::Boolean BABGGLPLPEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_BABGGLPLPEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_BABGGLPLPEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BABGGLPLPEO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NJDLDGCDDFK = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_NJDLDGCDDFK { static constexpr ::std::uintptr_t rva = 0xCB82E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NJDLDGCDDFK"; using Fn = Fn_NJDLDGCDDFK; };
    ::System::Void NJDLDGCDDFK(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_NJDLDGCDDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_NJDLDGCDDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJDLDGCDDFK(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LIJHIPGDJLH = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_LIJHIPGDJLH { static constexpr ::std::uintptr_t rva = 0xCB82F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LIJHIPGDJLH"; using Fn = Fn_LIJHIPGDJLH; };
    ::System::Void LIJHIPGDJLH(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_LIJHIPGDJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_LIJHIPGDJLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIJHIPGDJLH(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HCGIPLMMEIN = ::System::Boolean (*)(void*, ::System::UInt16, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_HCGIPLMMEIN { static constexpr ::std::uintptr_t rva = 0xCB83160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HCGIPLMMEIN"; using Fn = Fn_HCGIPLMMEIN; };
    ::System::Boolean HCGIPLMMEIN(::System::UInt16 a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_HCGIPLMMEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt16, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_HCGIPLMMEIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCGIPLMMEIN(::System::UInt16 a1, ::Google::Protobuf::IMessage* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_HBLNPMPEPHB = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_HBLNPMPEPHB { static constexpr ::std::uintptr_t rva = 0xCB83240u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HBLNPMPEPHB"; using Fn = Fn_HBLNPMPEPHB; };
    ::System::Void HBLNPMPEPHB(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_HBLNPMPEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_HBLNPMPEPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBLNPMPEPHB(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_IBLAPCFDHGA = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IBLAPCFDHGA { static constexpr ::std::uintptr_t rva = 0xCB834A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IBLAPCFDHGA"; using Fn = Fn_IBLAPCFDHGA; };
    ::System::Void IBLAPCFDHGA(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_IBLAPCFDHGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_IBLAPCFDHGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IBLAPCFDHGA(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_PBNOJJOKNAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBNOJJOKNAI { static constexpr ::std::uintptr_t rva = 0xCB82A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOJJOKNAI"; using Fn = Fn_PBNOJJOKNAI; };
    ::System::Void PBNOJJOKNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_PBNOJJOKNAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_PBNOJJOKNAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIBOOOLIEGD = ::Il2CppList<::NEMHKFFNDJO>* (*)(void*, const ::MethodInfo*);
    struct Hook_IIBOOOLIEGD { static constexpr ::std::uintptr_t rva = 0xCB833F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBOOOLIEGD"; using Fn = Fn_IIBOOOLIEGD; };
    ::Il2CppList<::NEMHKFFNDJO>* IIBOOOLIEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_IIBOOOLIEGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NEMHKFFNDJO>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_IIBOOOLIEGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBJOBNOHHKE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBJOBNOHHKE { static constexpr ::std::uintptr_t rva = 0xCB83650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJOBNOHHKE"; using Fn = Fn_DBJOBNOHHKE; };
    ::System::Void DBJOBNOHHKE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_DBJOBNOHHKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_DBJOBNOHHKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCJELKLNHMF) == 0x28, "NCJELKLNHMF size mismatch");
static_assert(offsetof(NCJELKLNHMF, FKINCGODJEP) == 0x18, "NCJELKLNHMF.FKINCGODJEP offset mismatch");
static_assert(offsetof(NCJELKLNHMF, NPFHJGKJADO) == 0x20, "NCJELKLNHMF.NPFHJGKJADO offset mismatch");
UNITYSDK_DIAG_POP
