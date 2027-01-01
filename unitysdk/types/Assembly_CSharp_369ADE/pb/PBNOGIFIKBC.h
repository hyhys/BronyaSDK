#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBNOGIFIKBC_CTOR_OFFSET UNITYSDK_OFFSET(0xD1097F0)
#define PBNOGIFIKBC_OJAKJDAJCNN_OFFSET UNITYSDK_OFFSET(0xD1096A0)
#define PBNOGIFIKBC_KKKNPNBEAGL_OFFSET UNITYSDK_OFFSET(0xD1096F0)
#define PBNOGIFIKBC_JCNIHCGPEDB_OFFSET UNITYSDK_OFFSET(0xD109740)
#define PBNOGIFIKBC_BICOPDKDCJK_OFFSET UNITYSDK_OFFSET(0xD109790)
#define PBNOGIFIKBC_BOLLKKJJGGF_OFFSET UNITYSDK_OFFSET(0xD109820)
#define PBNOGIFIKBC_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0xD109860)

namespace offsets {
struct PBNOGIFIKBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66271u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKPECJPHOEK = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1097F0u;
    static constexpr ::std::uintptr_t kRva_OJAKJDAJCNN = 0xD1096A0u;
    static constexpr ::std::uintptr_t kRva_KKKNPNBEAGL = 0xD1096F0u;
    static constexpr ::std::uintptr_t kRva_JCNIHCGPEDB = 0xD109740u;
    static constexpr ::std::uintptr_t kRva_BICOPDKDCJK = 0xD109790u;
    static constexpr ::std::uintptr_t kRva_BOLLKKJJGGF = 0xD109820u;
    static constexpr ::std::uintptr_t kRva_MNBBCAMDGDI = 0xD109860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBNOGIFIKBC_TypeDefinitionIndex = 66271u;
#pragma pack(push, 1)
class PBNOGIFIKBC : public ::Il2CppObject {
public:
    ::MAOBMOAAFGK* MKPECJPHOEK; // 0x10
    ::RPG::GameCore::OverrideFloorConfigRow* IBPBJBOKKMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::OverrideFloorConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1097F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::OverrideFloorConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OverrideFloorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJAKJDAJCNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJAKJDAJCNN { static constexpr ::std::uintptr_t rva = 0xD1096A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAKJDAJCNN"; using Fn = Fn_OJAKJDAJCNN; };
    ::System::UInt32 OJAKJDAJCNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_OJAKJDAJCNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_OJAKJDAJCNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKNPNBEAGL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KKKNPNBEAGL { static constexpr ::std::uintptr_t rva = 0xD1096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKNPNBEAGL"; using Fn = Fn_KKKNPNBEAGL; };
    ::System::UInt32 KKKNPNBEAGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_KKKNPNBEAGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_KKKNPNBEAGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCNIHCGPEDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JCNIHCGPEDB { static constexpr ::std::uintptr_t rva = 0xD109740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNIHCGPEDB"; using Fn = Fn_JCNIHCGPEDB; };
    ::System::UInt32 JCNIHCGPEDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_JCNIHCGPEDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_JCNIHCGPEDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BICOPDKDCJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BICOPDKDCJK { static constexpr ::std::uintptr_t rva = 0xD109790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BICOPDKDCJK"; using Fn = Fn_BICOPDKDCJK; };
    ::System::Boolean BICOPDKDCJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_BICOPDKDCJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_BICOPDKDCJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOLLKKJJGGF = ::MAOBMOAAFGK* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLLKKJJGGF { static constexpr ::std::uintptr_t rva = 0xD109820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLLKKJJGGF"; using Fn = Fn_BOLLKKJJGGF; };
    ::MAOBMOAAFGK* BOLLKKJJGGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_BOLLKKJJGGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAOBMOAAFGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_BOLLKKJJGGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBBCAMDGDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNBBCAMDGDI { static constexpr ::std::uintptr_t rva = 0xD109860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBBCAMDGDI"; using Fn = Fn_MNBBCAMDGDI; };
    ::System::Boolean MNBBCAMDGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBNOGIFIKBC_MNBBCAMDGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBNOGIFIKBC_MNBBCAMDGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBNOGIFIKBC) == 0x20, "PBNOGIFIKBC size mismatch");
static_assert(offsetof(PBNOGIFIKBC, MKPECJPHOEK) == 0x10, "PBNOGIFIKBC.MKPECJPHOEK offset mismatch");
static_assert(offsetof(PBNOGIFIKBC, IBPBJBOKKMF) == 0x18, "PBNOGIFIKBC.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
