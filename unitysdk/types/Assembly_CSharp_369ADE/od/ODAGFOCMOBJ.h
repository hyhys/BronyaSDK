#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODAGFOCMOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE975A0)
#define ODAGFOCMOBJ_KJPFECFJECA_OFFSET UNITYSDK_OFFSET(0xCE97650)
#define ODAGFOCMOBJ_LPIIGKJADNO_OFFSET UNITYSDK_OFFSET(0xCE98EA0)
#define ODAGFOCMOBJ_IAHNCOIPFCN_OFFSET UNITYSDK_OFFSET(0xCE97F10)
#define ODAGFOCMOBJ_ELDEDLCMJIL_OFFSET UNITYSDK_OFFSET(0xCE98450)
#define ODAGFOCMOBJ_LCOKGKKFMCB_OFFSET UNITYSDK_OFFSET(0xCE98F30)

namespace offsets {
struct ODAGFOCMOBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87734u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x10u;
    static constexpr ::std::size_t kField_BPGDIHHHOJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE975A0u;
    static constexpr ::std::uintptr_t kRva_KJPFECFJECA = 0xCE97650u;
    static constexpr int kSlot_KJPFECFJECA = 4;
    static constexpr ::std::uintptr_t kRva_LPIIGKJADNO = 0xCE98EA0u;
    static constexpr ::std::uintptr_t kRva_IAHNCOIPFCN = 0xCE97F10u;
    static constexpr ::std::uintptr_t kRva_ELDEDLCMJIL = 0xCE98450u;
    static constexpr ::std::uintptr_t kRva_LCOKGKKFMCB = 0xCE98F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODAGFOCMOBJ_TypeDefinitionIndex = 87734u;
#pragma pack(push, 1)
class ODAGFOCMOBJ : public ::Il2CppObject {
public:
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
    ::KGMGLIMJCIF* BPGDIHHHOJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMKNOKFMPKG*, ::KGMGLIMJCIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE975A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMKNOKFMPKG* a1, ::KGMGLIMJCIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKNOKFMPKG*, ::KGMGLIMJCIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJPFECFJECA = ::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::BLOLBFMNNIL**, ::System::String**, const ::MethodInfo*);
    struct Hook_KJPFECFJECA { static constexpr ::std::uintptr_t rva = 0xCE97650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KJPFECFJECA"; using Fn = Fn_KJPFECFJECA; };
    ::System::Boolean KJPFECFJECA(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::JDKBCJPLNHF* a3, ::BLOLBFMNNIL** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_KJPFECFJECA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::BLOLBFMNNIL**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_KJPFECFJECA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KJPFECFJECA(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::JDKBCJPLNHF* a3, ::BLOLBFMNNIL** a4, ::System::String** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_LPIIGKJADNO = ::System::Boolean (*)(::JDCCDGMJMII*, const ::MethodInfo*);
    struct Hook_LPIIGKJADNO { static constexpr ::std::uintptr_t rva = 0xCE98EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIIGKJADNO"; using Fn = Fn_LPIIGKJADNO; };
    static ::System::Boolean LPIIGKJADNO(::JDCCDGMJMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_LPIIGKJADNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JDCCDGMJMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_LPIIGKJADNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAHNCOIPFCN = ::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::MPDCILLJHAG**, ::System::String**, const ::MethodInfo*);
    struct Hook_IAHNCOIPFCN { static constexpr ::std::uintptr_t rva = 0xCE97F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHNCOIPFCN"; using Fn = Fn_IAHNCOIPFCN; };
    ::System::Boolean IAHNCOIPFCN(::System::UInt32 a1, ::EAEAHAEBJCH* a2, ::JDKBCJPLNHF* a3, ::MPDCILLJHAG** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_IAHNCOIPFCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::EAEAHAEBJCH*, ::JDKBCJPLNHF*, ::MPDCILLJHAG**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_IAHNCOIPFCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ELDEDLCMJIL = ::System::Boolean (*)(void*, ::MPDCILLJHAG*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::EAEAHAEBJCH*>**, ::Il2CppDictionary<::System::UInt32, ::System::Int32>**, ::System::String**, const ::MethodInfo*);
    struct Hook_ELDEDLCMJIL { static constexpr ::std::uintptr_t rva = 0xCE98450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDEDLCMJIL"; using Fn = Fn_ELDEDLCMJIL; };
    ::System::Boolean ELDEDLCMJIL(::MPDCILLJHAG* a1, ::Il2CppList<::System::UInt32>** a2, ::Il2CppList<::EAEAHAEBJCH*>** a3, ::Il2CppDictionary<::System::UInt32, ::System::Int32>** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_ELDEDLCMJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MPDCILLJHAG*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::EAEAHAEBJCH*>**, ::Il2CppDictionary<::System::UInt32, ::System::Int32>**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_ELDEDLCMJIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LCOKGKKFMCB = ::System::Boolean (*)(::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*);
    struct Hook_LCOKGKKFMCB { static constexpr ::std::uintptr_t rva = 0xCE98F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOKGKKFMCB"; using Fn = Fn_LCOKGKKFMCB; };
    static ::System::Boolean LCOKGKKFMCB(::AHKCPHPIMHB* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAGFOCMOBJ_LCOKGKKFMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAGFOCMOBJ_LCOKGKKFMCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODAGFOCMOBJ) == 0x20, "ODAGFOCMOBJ size mismatch");
static_assert(offsetof(ODAGFOCMOBJ, NFBAGCBPONC) == 0x10, "ODAGFOCMOBJ.NFBAGCBPONC offset mismatch");
static_assert(offsetof(ODAGFOCMOBJ, BPGDIHHHOJE) == 0x18, "ODAGFOCMOBJ.BPGDIHHHOJE offset mismatch");
UNITYSDK_DIAG_POP
