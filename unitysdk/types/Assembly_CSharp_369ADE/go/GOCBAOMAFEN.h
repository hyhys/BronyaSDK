#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIKOGDBPCLO.h"

#define GOCBAOMAFEN_CTOR_OFFSET UNITYSDK_OFFSET(0x175CEB60)
#define GOCBAOMAFEN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x175CDC70)
#define GOCBAOMAFEN_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x175CE210)
#define GOCBAOMAFEN_CPMMJEKLPMD_OFFSET UNITYSDK_OFFSET(0x175CE340)
#define GOCBAOMAFEN_JIBICJGCKGL_OFFSET UNITYSDK_OFFSET(0x175CE4C0)
#define GOCBAOMAFEN_EKAHCIFIKNO_OFFSET UNITYSDK_OFFSET(0x175CE640)
#define GOCBAOMAFEN_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x175CE7E0)
#define GOCBAOMAFEN_NPJJJGIAGON_OFFSET UNITYSDK_OFFSET(0x175CE840)
#define GOCBAOMAFEN_LIAODLAKNKN_OFFSET UNITYSDK_OFFSET(0x175CE8A0)
#define GOCBAOMAFEN_HLNPLBLMLML_OFFSET UNITYSDK_OFFSET(0x175CE920)
#define GOCBAOMAFEN_HKOFCHLNKJB_OFFSET UNITYSDK_OFFSET(0x175CE9A0)
#define GOCBAOMAFEN_BDOJBGNNEEL_OFFSET UNITYSDK_OFFSET(0x175CE0A0)

namespace offsets {
struct GOCBAOMAFEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175CEB60u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x175CDC70u;
    static constexpr int kSlot_FFKBFPKEPEN = 8;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x175CE210u;
    static constexpr int kSlot_NMPLHCJKEOI = 9;
    static constexpr ::std::uintptr_t kRva_CPMMJEKLPMD = 0x175CE340u;
    static constexpr ::std::uintptr_t kRva_JIBICJGCKGL = 0x175CE4C0u;
    static constexpr ::std::uintptr_t kRva_EKAHCIFIKNO = 0x175CE640u;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x175CE7E0u;
    static constexpr int kSlot_CAGIAMEFOLL = 10;
    static constexpr ::std::uintptr_t kRva_NPJJJGIAGON = 0x175CE840u;
    static constexpr int kSlot_NPJJJGIAGON = 11;
    static constexpr ::std::uintptr_t kRva_LIAODLAKNKN = 0x175CE8A0u;
    static constexpr int kSlot_LIAODLAKNKN = 12;
    static constexpr ::std::uintptr_t kRva_HLNPLBLMLML = 0x175CE920u;
    static constexpr int kSlot_HLNPLBLMLML = 13;
    static constexpr ::std::uintptr_t kRva_HKOFCHLNKJB = 0x175CE9A0u;
    static constexpr int kSlot_HKOFCHLNKJB = 14;
    static constexpr ::std::uintptr_t kRva_BDOJBGNNEEL = 0x175CE0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCBAOMAFEN_TypeDefinitionIndex = 82091u;
#pragma pack(push, 1)
class GOCBAOMAFEN : public ::GIKOGDBPCLO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175CEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x175CDC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x175CE210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CPMMJEKLPMD = ::System::Void (*)(void*, ::MHKDMEIDFBC*, const ::MethodInfo*);
    struct Hook_CPMMJEKLPMD { static constexpr ::std::uintptr_t rva = 0x175CE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMMJEKLPMD"; using Fn = Fn_CPMMJEKLPMD; };
    ::System::Void CPMMJEKLPMD(::MHKDMEIDFBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_CPMMJEKLPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHKDMEIDFBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_CPMMJEKLPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIBICJGCKGL = ::System::Void (*)(void*, ::IIJIEHBNKPF*, const ::MethodInfo*);
    struct Hook_JIBICJGCKGL { static constexpr ::std::uintptr_t rva = 0x175CE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBICJGCKGL"; using Fn = Fn_JIBICJGCKGL; };
    ::System::Void JIBICJGCKGL(::IIJIEHBNKPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_JIBICJGCKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIJIEHBNKPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_JIBICJGCKGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKAHCIFIKNO = ::System::Void (*)(void*, ::BPAMNCCFBFG*, const ::MethodInfo*);
    struct Hook_EKAHCIFIKNO { static constexpr ::std::uintptr_t rva = 0x175CE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAHCIFIKNO"; using Fn = Fn_EKAHCIFIKNO; };
    ::System::Void EKAHCIFIKNO(::BPAMNCCFBFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_EKAHCIFIKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPAMNCCFBFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_EKAHCIFIKNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x175CE7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NPJJJGIAGON = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_NPJJJGIAGON { static constexpr ::std::uintptr_t rva = 0x175CE840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJJJGIAGON"; using Fn = Fn_NPJJJGIAGON; };
    ::System::Void NPJJJGIAGON(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_NPJJJGIAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_NPJJJGIAGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPJJJGIAGON(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LIAODLAKNKN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*);
    struct Hook_LIAODLAKNKN { static constexpr ::std::uintptr_t rva = 0x175CE8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIAODLAKNKN"; using Fn = Fn_LIAODLAKNKN; };
    ::System::Void LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_LIAODLAKNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_LIAODLAKNKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_HLNPLBLMLML = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*);
    struct Hook_HLNPLBLMLML { static constexpr ::std::uintptr_t rva = 0x175CE920u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HLNPLBLMLML"; using Fn = Fn_HLNPLBLMLML; };
    ::System::Void HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_HLNPLBLMLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_HLNPLBLMLML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HKOFCHLNKJB = ::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_HKOFCHLNKJB { static constexpr ::std::uintptr_t rva = 0x175CE9A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HKOFCHLNKJB"; using Fn = Fn_HKOFCHLNKJB; };
    ::System::Boolean HKOFCHLNKJB(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_HKOFCHLNKJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_HKOFCHLNKJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKOFCHLNKJB(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BDOJBGNNEEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDOJBGNNEEL { static constexpr ::std::uintptr_t rva = 0x175CE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDOJBGNNEEL"; using Fn = Fn_BDOJBGNNEEL; };
    ::System::Void BDOJBGNNEEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCBAOMAFEN_BDOJBGNNEEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCBAOMAFEN_BDOJBGNNEEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCBAOMAFEN) == 0x10, "GOCBAOMAFEN size mismatch");
UNITYSDK_DIAG_POP
