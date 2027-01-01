#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLADPINOPKM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF3240)
#define OLADPINOPKM_IECLPAJONHP_OFFSET UNITYSDK_OFFSET(0xCFF3250)
#define OLADPINOPKM_NHKCJMAIEOJ_OFFSET UNITYSDK_OFFSET(0xCFF3380)
#define OLADPINOPKM_LBNGNFEKKKN_OFFSET UNITYSDK_OFFSET(0xCFF34A0)
#define OLADPINOPKM_EBDNBNFDJDM_OFFSET UNITYSDK_OFFSET(0xCFF37B0)
#define OLADPINOPKM_DGBEFMAPDBF_OFFSET UNITYSDK_OFFSET(0xCFF3A00)
#define OLADPINOPKM_HINCOHFDLNN_OFFSET UNITYSDK_OFFSET(0xCFF3CB0)
#define OLADPINOPKM_BMCOLPJNGIO_OFFSET UNITYSDK_OFFSET(0xCFF3DD0)
#define OLADPINOPKM_GHPAFFNNPJH_OFFSET UNITYSDK_OFFSET(0xCFF3F10)
#define OLADPINOPKM_CLBHKJLPLGI_OFFSET UNITYSDK_OFFSET(0xCFF38D0)
#define OLADPINOPKM_ADFINBBFNFE_OFFSET UNITYSDK_OFFSET(0xCFF3B20)
#define OLADPINOPKM_EACFIAOPKOB_OFFSET UNITYSDK_OFFSET(0xCFF3560)
#define OLADPINOPKM_JIBLKHAGKMO_OFFSET UNITYSDK_OFFSET(0xCFF4030)
#define OLADPINOPKM_JIBLKHAGKMO_OFFSET_2 UNITYSDK_OFFSET(0xCFF4140)
#define OLADPINOPKM_SETLIVERYASYNC_B_1_0_OFFSET UNITYSDK_OFFSET(0xCFF4250)
#define OLADPINOPKM_REPLACEPARTASYNC_B_2_0_OFFSET UNITYSDK_OFFSET(0xCFF4270)

namespace offsets {
struct OLADPINOPKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87220u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCCMAEFHDIA = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF3240u;
    static constexpr ::std::uintptr_t kRva_IECLPAJONHP = 0xCFF3250u;
    static constexpr int kSlot_IECLPAJONHP = 4;
    static constexpr ::std::uintptr_t kRva_NHKCJMAIEOJ = 0xCFF3380u;
    static constexpr int kSlot_NHKCJMAIEOJ = 5;
    static constexpr ::std::uintptr_t kRva_LBNGNFEKKKN = 0xCFF34A0u;
    static constexpr int kSlot_LBNGNFEKKKN = 6;
    static constexpr ::std::uintptr_t kRva_EBDNBNFDJDM = 0xCFF37B0u;
    static constexpr int kSlot_EBDNBNFDJDM = 7;
    static constexpr ::std::uintptr_t kRva_DGBEFMAPDBF = 0xCFF3A00u;
    static constexpr int kSlot_DGBEFMAPDBF = 8;
    static constexpr ::std::uintptr_t kRva_HINCOHFDLNN = 0xCFF3CB0u;
    static constexpr int kSlot_HINCOHFDLNN = 9;
    static constexpr ::std::uintptr_t kRva_BMCOLPJNGIO = 0xCFF3DD0u;
    static constexpr int kSlot_BMCOLPJNGIO = 10;
    static constexpr ::std::uintptr_t kRva_GHPAFFNNPJH = 0xCFF3F10u;
    static constexpr int kSlot_GHPAFFNNPJH = 11;
    static constexpr ::std::uintptr_t kRva_CLBHKJLPLGI = 0xCFF38D0u;
    static constexpr ::std::uintptr_t kRva_ADFINBBFNFE = 0xCFF3B20u;
    static constexpr ::std::uintptr_t kRva_EACFIAOPKOB = 0xCFF3560u;
    static constexpr ::std::uintptr_t kRva_JIBLKHAGKMO = 0xCFF4030u;
    static constexpr ::std::uintptr_t kRva_JIBLKHAGKMO_2 = 0xCFF4140u;
    static constexpr ::std::uintptr_t kRva_m_SetLiveryAsync_b_u_1_0 = 0xCFF4250u;
    static constexpr ::std::uintptr_t kRva_m_ReplacePartAsync_b_u_2_0 = 0xCFF4270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLADPINOPKM_TypeDefinitionIndex = 87220u;
#pragma pack(push, 1)
class OLADPINOPKM : public ::Il2CppObject {
public:
    ::PJAPDCPOBGC* FCCMAEFHDIA; // 0x10
    ::JLJMMKPGDGH* MJHHLOPFDNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JLJMMKPGDGH*, ::PJAPDCPOBGC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JLJMMKPGDGH* a1, ::PJAPDCPOBGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLJMMKPGDGH*, ::PJAPDCPOBGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IECLPAJONHP = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IECLPAJONHP { static constexpr ::std::uintptr_t rva = 0xCFF3250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IECLPAJONHP"; using Fn = Fn_IECLPAJONHP; };
    ::RPG::Client::Promises::IPromise* IECLPAJONHP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_IECLPAJONHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_IECLPAJONHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_IECLPAJONHP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_NHKCJMAIEOJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NHKCJMAIEOJ { static constexpr ::std::uintptr_t rva = 0xCFF3380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NHKCJMAIEOJ"; using Fn = Fn_NHKCJMAIEOJ; };
    ::RPG::Client::Promises::IPromise* NHKCJMAIEOJ(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_NHKCJMAIEOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_NHKCJMAIEOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_NHKCJMAIEOJ(::Il2CppList<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LBNGNFEKKKN = ::System::Boolean (*)(void*, ::MONJFDPKFBA*, ::MONJFDPKFBA*, const ::MethodInfo*);
    struct Hook_LBNGNFEKKKN { static constexpr ::std::uintptr_t rva = 0xCFF34A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBNGNFEKKKN"; using Fn = Fn_LBNGNFEKKKN; };
    ::System::Boolean LBNGNFEKKKN(::MONJFDPKFBA* a1, ::MONJFDPKFBA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_LBNGNFEKKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MONJFDPKFBA*, ::MONJFDPKFBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_LBNGNFEKKKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LBNGNFEKKKN(::MONJFDPKFBA* a1, ::MONJFDPKFBA* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EBDNBNFDJDM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBDNBNFDJDM { static constexpr ::std::uintptr_t rva = 0xCFF37B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EBDNBNFDJDM"; using Fn = Fn_EBDNBNFDJDM; };
    ::System::Void EBDNBNFDJDM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_EBDNBNFDJDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_EBDNBNFDJDM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EBDNBNFDJDM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_DGBEFMAPDBF = ::MDJGEHDPFPI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGBEFMAPDBF { static constexpr ::std::uintptr_t rva = 0xCFF3A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGBEFMAPDBF"; using Fn = Fn_DGBEFMAPDBF; };
    ::MDJGEHDPFPI* DGBEFMAPDBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_DGBEFMAPDBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGEHDPFPI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_DGBEFMAPDBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MDJGEHDPFPI* CallVirtual_DGBEFMAPDBF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::MDJGEHDPFPI*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HINCOHFDLNN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HINCOHFDLNN { static constexpr ::std::uintptr_t rva = 0xCFF3CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HINCOHFDLNN"; using Fn = Fn_HINCOHFDLNN; };
    ::System::Void HINCOHFDLNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_HINCOHFDLNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_HINCOHFDLNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HINCOHFDLNN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BMCOLPJNGIO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BMCOLPJNGIO { static constexpr ::std::uintptr_t rva = 0xCFF3DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BMCOLPJNGIO"; using Fn = Fn_BMCOLPJNGIO; };
    ::System::Void BMCOLPJNGIO(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_BMCOLPJNGIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_BMCOLPJNGIO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BMCOLPJNGIO(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_GHPAFFNNPJH = ::MDJGEHDPFPI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHPAFFNNPJH { static constexpr ::std::uintptr_t rva = 0xCFF3F10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GHPAFFNNPJH"; using Fn = Fn_GHPAFFNNPJH; };
    ::MDJGEHDPFPI* GHPAFFNNPJH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_GHPAFFNNPJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGEHDPFPI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_GHPAFFNNPJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MDJGEHDPFPI* CallVirtual_GHPAFFNNPJH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::MDJGEHDPFPI*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CLBHKJLPLGI = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CLBHKJLPLGI { static constexpr ::std::uintptr_t rva = 0xCFF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBHKJLPLGI"; using Fn = Fn_CLBHKJLPLGI; };
    static ::Il2CppList<::System::UInt32>* CLBHKJLPLGI(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_CLBHKJLPLGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_CLBHKJLPLGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ADFINBBFNFE = ::MDJGEHDPFPI* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ADFINBBFNFE { static constexpr ::std::uintptr_t rva = 0xCFF3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFINBBFNFE"; using Fn = Fn_ADFINBBFNFE; };
    static ::MDJGEHDPFPI* ADFINBBFNFE(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_ADFINBBFNFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGEHDPFPI* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_ADFINBBFNFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EACFIAOPKOB = ::System::Boolean (*)(::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, const ::MethodInfo*);
    struct Hook_EACFIAOPKOB { static constexpr ::std::uintptr_t rva = 0xCFF3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACFIAOPKOB"; using Fn = Fn_EACFIAOPKOB; };
    static ::System::Boolean EACFIAOPKOB(::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* a1, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_EACFIAOPKOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_EACFIAOPKOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JIBLKHAGKMO = ::System::Void (*)(void*, ::HEBIIBBMNKG*, const ::MethodInfo*);
    struct Hook_JIBLKHAGKMO { static constexpr ::std::uintptr_t rva = 0xCFF4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBLKHAGKMO"; using Fn = Fn_JIBLKHAGKMO; };
    ::System::Void JIBLKHAGKMO(::HEBIIBBMNKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_JIBLKHAGKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEBIIBBMNKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_JIBLKHAGKMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIBLKHAGKMO_2 = ::System::Void (*)(void*, ::CLHIJOAKJCE*, const ::MethodInfo*);
    struct Hook_JIBLKHAGKMO_2 { static constexpr ::std::uintptr_t rva = 0xCFF4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBLKHAGKMO"; using Fn = Fn_JIBLKHAGKMO_2; };
    ::System::Void JIBLKHAGKMO_2(::CLHIJOAKJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_JIBLKHAGKMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLHIJOAKJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_JIBLKHAGKMO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetLiveryAsync_b_u_1_0 = ::System::Void (*)(void*, ::DIIGIPHOJAC*, const ::MethodInfo*);
    struct Hook_m_SetLiveryAsync_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCFF4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetLiveryAsync>b__1_0"; using Fn = Fn_m_SetLiveryAsync_b_u_1_0; };
    ::System::Void m_SetLiveryAsync_b_u_1_0(::DIIGIPHOJAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_SETLIVERYASYNC_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIIGIPHOJAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_SETLIVERYASYNC_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReplacePartAsync_b_u_2_0 = ::System::Void (*)(void*, ::DAAOIDJDHLO*, const ::MethodInfo*);
    struct Hook_m_ReplacePartAsync_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCFF4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReplacePartAsync>b__2_0"; using Fn = Fn_m_ReplacePartAsync_b_u_2_0; };
    ::System::Void m_ReplacePartAsync_b_u_2_0(::DAAOIDJDHLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLADPINOPKM_REPLACEPARTASYNC_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAAOIDJDHLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLADPINOPKM_REPLACEPARTASYNC_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLADPINOPKM) == 0x20, "OLADPINOPKM size mismatch");
static_assert(offsetof(OLADPINOPKM, FCCMAEFHDIA) == 0x10, "OLADPINOPKM.FCCMAEFHDIA offset mismatch");
static_assert(offsetof(OLADPINOPKM, MJHHLOPFDNK) == 0x18, "OLADPINOPKM.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
