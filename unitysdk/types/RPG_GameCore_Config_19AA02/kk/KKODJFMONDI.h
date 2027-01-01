#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKODJFMONDI_JILPMIICNDL_OFFSET UNITYSDK_OFFSET(0x1F123190)
#define KKODJFMONDI_LLINDBAHLKK_OFFSET UNITYSDK_OFFSET(0x1F1232E0)
#define KKODJFMONDI_HLHFKDMDENC_OFFSET UNITYSDK_OFFSET(0x1F123820)
#define KKODJFMONDI_HCALLGJOLNE_OFFSET UNITYSDK_OFFSET(0x1F123710)
#define KKODJFMONDI_PHBKDFCBPIN_OFFSET UNITYSDK_OFFSET(0x1F123980)
#define KKODJFMONDI_EKGIJBIGEPD_OFFSET UNITYSDK_OFFSET(0x1F123A50)
#define KKODJFMONDI_AAOOGCCFPAH_OFFSET UNITYSDK_OFFSET(0x1F123BE0)
#define KKODJFMONDI_GPFEBINHMCB_OFFSET UNITYSDK_OFFSET(0x1F123C10)
#define KKODJFMONDI_BAGBOCPEMKG_OFFSET UNITYSDK_OFFSET(0x1F123C30)
#define KKODJFMONDI_BOAHAEEJBDF_OFFSET UNITYSDK_OFFSET(0x1F123D40)
#define KKODJFMONDI_HJGNPIGOJLJ_OFFSET UNITYSDK_OFFSET(0x1F123E00)
#define KKODJFMONDI_JJJKPGNCJEC_OFFSET UNITYSDK_OFFSET(0x1F123EF0)
#define KKODJFMONDI_ELCOJPEAMEL_OFFSET UNITYSDK_OFFSET(0x1F1241E0)
#define KKODJFMONDI_PAFPEMLLHIF_OFFSET UNITYSDK_OFFSET(0x1F124670)
#define KKODJFMONDI_EOKDCGEKNNI_OFFSET UNITYSDK_OFFSET(0x1F124850)
#define KKODJFMONDI_HPHDHJFOFPD_OFFSET UNITYSDK_OFFSET(0x1F124A40)
#define KKODJFMONDI_FKKMIGDCFJF_OFFSET UNITYSDK_OFFSET(0x1F124A50)
#define KKODJFMONDI_INHJLACGEHD_OFFSET UNITYSDK_OFFSET(0x1F124A90)
#define KKODJFMONDI_CEMCFEKHPGC_OFFSET UNITYSDK_OFFSET(0x1F124B50)
#define KKODJFMONDI_LLFMFPLDOCA_OFFSET UNITYSDK_OFFSET(0x1F124F90)
#define KKODJFMONDI_KPEGNIKPDMN_OFFSET UNITYSDK_OFFSET(0x1F125280)

namespace offsets {
struct KKODJFMONDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JILPMIICNDL = 0x1F123190u;
    static constexpr ::std::uintptr_t kRva_LLINDBAHLKK = 0x1F1232E0u;
    static constexpr ::std::uintptr_t kRva_HLHFKDMDENC = 0x1F123820u;
    static constexpr ::std::uintptr_t kRva_HCALLGJOLNE = 0x1F123710u;
    static constexpr ::std::uintptr_t kRva_PHBKDFCBPIN = 0x1F123980u;
    static constexpr ::std::uintptr_t kRva_EKGIJBIGEPD = 0x1F123A50u;
    static constexpr ::std::uintptr_t kRva_AAOOGCCFPAH = 0x1F123BE0u;
    static constexpr ::std::uintptr_t kRva_GPFEBINHMCB = 0x1F123C10u;
    static constexpr ::std::uintptr_t kRva_BAGBOCPEMKG = 0x1F123C30u;
    static constexpr ::std::uintptr_t kRva_BOAHAEEJBDF = 0x1F123D40u;
    static constexpr ::std::uintptr_t kRva_HJGNPIGOJLJ = 0x1F123E00u;
    static constexpr ::std::uintptr_t kRva_JJJKPGNCJEC = 0x1F123EF0u;
    static constexpr ::std::uintptr_t kRva_ELCOJPEAMEL = 0x1F1241E0u;
    static constexpr ::std::uintptr_t kRva_PAFPEMLLHIF = 0x1F124670u;
    static constexpr ::std::uintptr_t kRva_EOKDCGEKNNI = 0x1F124850u;
    static constexpr ::std::uintptr_t kRva_HPHDHJFOFPD = 0x1F124A40u;
    static constexpr ::std::uintptr_t kRva_FKKMIGDCFJF = 0x1F124A50u;
    static constexpr ::std::uintptr_t kRva_INHJLACGEHD = 0x1F124A90u;
    static constexpr ::std::uintptr_t kRva_CEMCFEKHPGC = 0x1F124B50u;
    static constexpr ::std::uintptr_t kRva_LLFMFPLDOCA = 0x1F124F90u;
    static constexpr ::std::uintptr_t kRva_KPEGNIKPDMN = 0x1F125280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKODJFMONDI_TypeDefinitionIndex = 11049u;
#pragma pack(push, 1)
class KKODJFMONDI : public ::Il2CppObject {
public:
    using FGENMCODBKL = ::KKODJFMONDI__FGENMCODBKL;
    using LJNLGFKAGCI = ::KKODJFMONDI__LJNLGFKAGCI;
    using u_u_c = ::KKODJFMONDI__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JILPMIICNDL = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JILPMIICNDL { static constexpr ::std::uintptr_t rva = 0x1F123190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILPMIICNDL"; using Fn = Fn_JILPMIICNDL; };
    static ::System::UInt32 JILPMIICNDL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_JILPMIICNDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_JILPMIICNDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LLINDBAHLKK = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLINDBAHLKK { static constexpr ::std::uintptr_t rva = 0x1F1232E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLINDBAHLKK"; using Fn = Fn_LLINDBAHLKK; };
    static ::System::UInt32 LLINDBAHLKK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_LLINDBAHLKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_LLINDBAHLKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLHFKDMDENC = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLHFKDMDENC { static constexpr ::std::uintptr_t rva = 0x1F123820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHFKDMDENC"; using Fn = Fn_HLHFKDMDENC; };
    static ::System::UInt32 HLHFKDMDENC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_HLHFKDMDENC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_HLHFKDMDENC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCALLGJOLNE = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HCALLGJOLNE { static constexpr ::std::uintptr_t rva = 0x1F123710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCALLGJOLNE"; using Fn = Fn_HCALLGJOLNE; };
    static ::System::Boolean HCALLGJOLNE(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_HCALLGJOLNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_HCALLGJOLNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHBKDFCBPIN = ::System::UInt64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PHBKDFCBPIN { static constexpr ::std::uintptr_t rva = 0x1F123980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBKDFCBPIN"; using Fn = Fn_PHBKDFCBPIN; };
    static ::System::UInt64 PHBKDFCBPIN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_PHBKDFCBPIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_PHBKDFCBPIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKGIJBIGEPD = ::System::UInt64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EKGIJBIGEPD { static constexpr ::std::uintptr_t rva = 0x1F123A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGIJBIGEPD"; using Fn = Fn_EKGIJBIGEPD; };
    static ::System::UInt64 EKGIJBIGEPD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_EKGIJBIGEPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_EKGIJBIGEPD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AAOOGCCFPAH = ::System::String* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_AAOOGCCFPAH { static constexpr ::std::uintptr_t rva = 0x1F123BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOOGCCFPAH"; using Fn = Fn_AAOOGCCFPAH; };
    static ::System::String* AAOOGCCFPAH(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_AAOOGCCFPAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_AAOOGCCFPAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPFEBINHMCB = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GPFEBINHMCB { static constexpr ::std::uintptr_t rva = 0x1F123C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFEBINHMCB"; using Fn = Fn_GPFEBINHMCB; };
    static ::System::String* GPFEBINHMCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_GPFEBINHMCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_GPFEBINHMCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAGBOCPEMKG = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BAGBOCPEMKG { static constexpr ::std::uintptr_t rva = 0x1F123C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGBOCPEMKG"; using Fn = Fn_BAGBOCPEMKG; };
    static ::System::Boolean BAGBOCPEMKG(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_BAGBOCPEMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_BAGBOCPEMKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOAHAEEJBDF = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BOAHAEEJBDF { static constexpr ::std::uintptr_t rva = 0x1F123D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOAHAEEJBDF"; using Fn = Fn_BOAHAEEJBDF; };
    static ::System::Boolean BOAHAEEJBDF(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_BOAHAEEJBDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_BOAHAEEJBDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJGNPIGOJLJ = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HJGNPIGOJLJ { static constexpr ::std::uintptr_t rva = 0x1F123E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGNPIGOJLJ"; using Fn = Fn_HJGNPIGOJLJ; };
    static ::System::Boolean HJGNPIGOJLJ(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_HJGNPIGOJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_HJGNPIGOJLJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJJKPGNCJEC = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_JJJKPGNCJEC { static constexpr ::std::uintptr_t rva = 0x1F123EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJKPGNCJEC"; using Fn = Fn_JJJKPGNCJEC; };
    static ::System::Boolean JJJKPGNCJEC(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_JJJKPGNCJEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_JJJKPGNCJEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELCOJPEAMEL = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ELCOJPEAMEL { static constexpr ::std::uintptr_t rva = 0x1F1241E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCOJPEAMEL"; using Fn = Fn_ELCOJPEAMEL; };
    static ::System::Boolean ELCOJPEAMEL(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_ELCOJPEAMEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_ELCOJPEAMEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAFPEMLLHIF = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_PAFPEMLLHIF { static constexpr ::std::uintptr_t rva = 0x1F124670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFPEMLLHIF"; using Fn = Fn_PAFPEMLLHIF; };
    static ::System::Boolean PAFPEMLLHIF(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_PAFPEMLLHIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_PAFPEMLLHIF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOKDCGEKNNI = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_EOKDCGEKNNI { static constexpr ::std::uintptr_t rva = 0x1F124850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKDCGEKNNI"; using Fn = Fn_EOKDCGEKNNI; };
    static ::System::Boolean EOKDCGEKNNI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_EOKDCGEKNNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_EOKDCGEKNNI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPHDHJFOFPD = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPHDHJFOFPD { static constexpr ::std::uintptr_t rva = 0x1F124A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHDHJFOFPD"; using Fn = Fn_HPHDHJFOFPD; };
    static ::System::Int32 HPHDHJFOFPD(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_HPHDHJFOFPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_HPHDHJFOFPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKKMIGDCFJF = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FKKMIGDCFJF { static constexpr ::std::uintptr_t rva = 0x1F124A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKMIGDCFJF"; using Fn = Fn_FKKMIGDCFJF; };
    static ::System::UInt32 FKKMIGDCFJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_FKKMIGDCFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_FKKMIGDCFJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INHJLACGEHD = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_INHJLACGEHD { static constexpr ::std::uintptr_t rva = 0x1F124A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHJLACGEHD"; using Fn = Fn_INHJLACGEHD; };
    static ::Il2CppObject* INHJLACGEHD(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_INHJLACGEHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_INHJLACGEHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CEMCFEKHPGC = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CEMCFEKHPGC { static constexpr ::std::uintptr_t rva = 0x1F124B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMCFEKHPGC"; using Fn = Fn_CEMCFEKHPGC; };
    static ::Il2CppObject* CEMCFEKHPGC(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_CEMCFEKHPGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_CEMCFEKHPGC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LLFMFPLDOCA = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_LLFMFPLDOCA { static constexpr ::std::uintptr_t rva = 0x1F124F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFMFPLDOCA"; using Fn = Fn_LLFMFPLDOCA; };
    static ::System::String* LLFMFPLDOCA(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_LLFMFPLDOCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_LLFMFPLDOCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPEGNIKPDMN = ::System::Type* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPEGNIKPDMN { static constexpr ::std::uintptr_t rva = 0x1F125280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEGNIKPDMN"; using Fn = Fn_KPEGNIKPDMN; };
    static ::System::Type* KPEGNIKPDMN(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKODJFMONDI_KPEGNIKPDMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKODJFMONDI_KPEGNIKPDMN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKODJFMONDI) == 0x10, "KKODJFMONDI size mismatch");
UNITYSDK_DIAG_POP
