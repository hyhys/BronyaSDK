#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBIBJILIFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74AB80)
#define NBIBJILIFIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E74AC20)
#define NBIBJILIFIG_AANJLKKEGEC_OFFSET_3 UNITYSDK_OFFSET(0x1E74ACB0)
#define NBIBJILIFIG_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0x1E74AE30)

namespace offsets {
struct NBIBJILIFIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOIPAEFPLO = 0x10u;
    static constexpr ::std::size_t kField_ECGHKJIBNME = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74AB80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E74AC20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AANJLKKEGEC_3 = 0x1E74ACB0u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL = 0x1E74AE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIBJILIFIG_TypeDefinitionIndex = 38542u;
#pragma pack(push, 1)
class NBIBJILIFIG : public ::Il2CppObject {
public:
    using GLJPPDABJGN = ::NBIBJILIFIG__GLJPPDABJGN;
    using TypedPacketHandler_2 = ::NBIBJILIFIG__TypedPacketHandler_2;
    using TypedPacketHandler_1 = ::NBIBJILIFIG__TypedPacketHandler_1;
    using AOOPCHKCBON = ::NBIBJILIFIG__AOOPCHKCBON;
    using PJJBMCLEABM = ::NBIBJILIFIG__PJJBMCLEABM;
    using TypedHandlerInfo_2 = ::NBIBJILIFIG__TypedHandlerInfo_2;
    using TypedHandlerInfo_1 = ::NBIBJILIFIG__TypedHandlerInfo_1;
    using MOGKIMHFLPE = ::NBIBJILIFIG__MOGKIMHFLPE;
    ::Il2CppDictionary<::System::UInt32, ::NBIBJILIFIG__PJJBMCLEABM*>* OGOIPAEFPLO; // 0x10
    ::NBIBJILIFIG__GLJPPDABJGN* ECGHKJIBNME; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBIBJILIFIG__GLJPPDABJGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E74AC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AANJLKKEGEC_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::NBIBJILIFIG__AOOPCHKCBON*, const ::MethodInfo*);
    struct Hook_AANJLKKEGEC_3 { static constexpr ::std::uintptr_t rva = 0x1E74ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANJLKKEGEC"; using Fn = Fn_AANJLKKEGEC_3; };
    ::System::Void AANJLKKEGEC_3(::System::UInt32 a1, ::System::UInt32 a2, ::NBIBJILIFIG__AOOPCHKCBON* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_AANJLKKEGEC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::NBIBJILIFIG__AOOPCHKCBON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_AANJLKKEGEC_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKAHNBNDHDL = ::System::Void (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL { static constexpr ::std::uintptr_t rva = 0x1E74AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL; };
    ::System::Void IKAHNBNDHDL(::System::UInt32 a1, ::MCKLINCMDKK** a2, ::ICKLANINJDB** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_IKAHNBNDHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_IKAHNBNDHDL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIBJILIFIG) == 0x20, "NBIBJILIFIG size mismatch");
static_assert(offsetof(NBIBJILIFIG, OGOIPAEFPLO) == 0x10, "NBIBJILIFIG.OGOIPAEFPLO offset mismatch");
static_assert(offsetof(NBIBJILIFIG, ECGHKJIBNME) == 0x18, "NBIBJILIFIG.ECGHKJIBNME offset mismatch");
UNITYSDK_DIAG_POP
