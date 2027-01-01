#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IONNJNIPDPH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF1AF50)
#define IONNJNIPDPH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF1AED0)
#define IONNJNIPDPH_NCPGAGEHCOL_OFFSET UNITYSDK_OFFSET(0xBF1AF60)
#define IONNJNIPDPH_HOEKDHBPGAI_OFFSET UNITYSDK_OFFSET(0xBF1AFC0)
#define IONNJNIPDPH_MEBMMDCKNHE_OFFSET UNITYSDK_OFFSET(0xBF1B110)
#define IONNJNIPDPH_IHIEDGHFPDI_OFFSET UNITYSDK_OFFSET(0xBF1B1F0)
#define IONNJNIPDPH_MJPFIAIGHOH_OFFSET UNITYSDK_OFFSET(0xBF1B340)
#define IONNJNIPDPH_HJNIIKKAEKO_OFFSET UNITYSDK_OFFSET(0xBF1B380)

namespace offsets {
struct IONNJNIPDPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHEFNFKMLE = 0x10u;
    static constexpr ::std::size_t kField_FDDFBEJCGJJ = 0x18u;
    static constexpr ::std::size_t kField_IEHCFOLEGJP = 0x20u;
    static constexpr ::std::size_t kField_CBEFGLIPEAI = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF1AF50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF1AED0u;
    static constexpr ::std::uintptr_t kRva_NCPGAGEHCOL = 0xBF1AF60u;
    static constexpr ::std::uintptr_t kRva_HOEKDHBPGAI = 0xBF1AFC0u;
    static constexpr int kSlot_HOEKDHBPGAI = 4;
    static constexpr ::std::uintptr_t kRva_MEBMMDCKNHE = 0xBF1B110u;
    static constexpr int kSlot_MEBMMDCKNHE = 5;
    static constexpr ::std::uintptr_t kRva_IHIEDGHFPDI = 0xBF1B1F0u;
    static constexpr int kSlot_IHIEDGHFPDI = 6;
    static constexpr ::std::uintptr_t kRva_MJPFIAIGHOH = 0xBF1B340u;
    static constexpr ::std::uintptr_t kRva_HJNIIKKAEKO = 0xBF1B380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONNJNIPDPH_TypeDefinitionIndex = 82062u;
#pragma pack(push, 1)
class IONNJNIPDPH : public ::Il2CppObject {
public:
    ::NGFHCJIAOLH* ECHEFNFKMLE; // 0x10
    ::EJFOOBLIKNH* FDDFBEJCGJJ; // 0x18
    ::System::Boolean IEHCFOLEGJP; // 0x20
    ::System::Boolean CBEFGLIPEAI; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF1AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IONNJNIPDPH* (*)(::NGFHCJIAOLH*, ::EJFOOBLIKNH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF1AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IONNJNIPDPH* BPLPBPMEODA(::NGFHCJIAOLH* a1, ::EJFOOBLIKNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IONNJNIPDPH* (*)(::NGFHCJIAOLH*, ::EJFOOBLIKNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NCPGAGEHCOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCPGAGEHCOL { static constexpr ::std::uintptr_t rva = 0xBF1AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPGAGEHCOL"; using Fn = Fn_NCPGAGEHCOL; };
    ::System::Boolean NCPGAGEHCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_NCPGAGEHCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_NCPGAGEHCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOEKDHBPGAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOEKDHBPGAI { static constexpr ::std::uintptr_t rva = 0xBF1AFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HOEKDHBPGAI"; using Fn = Fn_HOEKDHBPGAI; };
    ::System::Boolean HOEKDHBPGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_HOEKDHBPGAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_HOEKDHBPGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HOEKDHBPGAI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEBMMDCKNHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEBMMDCKNHE { static constexpr ::std::uintptr_t rva = 0xBF1B110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MEBMMDCKNHE"; using Fn = Fn_MEBMMDCKNHE; };
    ::System::Boolean MEBMMDCKNHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_MEBMMDCKNHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_MEBMMDCKNHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MEBMMDCKNHE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHIEDGHFPDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHIEDGHFPDI { static constexpr ::std::uintptr_t rva = 0xBF1B1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IHIEDGHFPDI"; using Fn = Fn_IHIEDGHFPDI; };
    ::System::Boolean IHIEDGHFPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_IHIEDGHFPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_IHIEDGHFPDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IHIEDGHFPDI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJPFIAIGHOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJPFIAIGHOH { static constexpr ::std::uintptr_t rva = 0xBF1B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPFIAIGHOH"; using Fn = Fn_MJPFIAIGHOH; };
    ::System::Void MJPFIAIGHOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_MJPFIAIGHOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_MJPFIAIGHOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJNIIKKAEKO = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HJNIIKKAEKO { static constexpr ::std::uintptr_t rva = 0xBF1B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNIIKKAEKO"; using Fn = Fn_HJNIIKKAEKO; };
    ::System::Boolean HJNIIKKAEKO(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONNJNIPDPH_HJNIIKKAEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONNJNIPDPH_HJNIIKKAEKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONNJNIPDPH) == 0x28, "IONNJNIPDPH size mismatch");
static_assert(offsetof(IONNJNIPDPH, ECHEFNFKMLE) == 0x10, "IONNJNIPDPH.ECHEFNFKMLE offset mismatch");
static_assert(offsetof(IONNJNIPDPH, FDDFBEJCGJJ) == 0x18, "IONNJNIPDPH.FDDFBEJCGJJ offset mismatch");
static_assert(offsetof(IONNJNIPDPH, IEHCFOLEGJP) == 0x20, "IONNJNIPDPH.IEHCFOLEGJP offset mismatch");
static_assert(offsetof(IONNJNIPDPH, CBEFGLIPEAI) == 0x21, "IONNJNIPDPH.CBEFGLIPEAI offset mismatch");
UNITYSDK_DIAG_POP
