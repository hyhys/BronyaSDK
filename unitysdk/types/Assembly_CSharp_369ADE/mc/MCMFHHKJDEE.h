#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCMFHHKJDEE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B51C0)
#define MCMFHHKJDEE_OJAKJDAJCNN_OFFSET UNITYSDK_OFFSET(0xC8B50D0)
#define MCMFHHKJDEE_KENFGAHMDOA_OFFSET UNITYSDK_OFFSET(0xC8B5120)
#define MCMFHHKJDEE_JCNIHCGPEDB_OFFSET UNITYSDK_OFFSET(0xC8B5170)
#define MCMFHHKJDEE_BOLLKKJJGGF_OFFSET UNITYSDK_OFFSET(0xC8B51F0)
#define MCMFHHKJDEE_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0xC8B5230)

namespace offsets {
struct MCMFHHKJDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKPECJPHOEK = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B51C0u;
    static constexpr ::std::uintptr_t kRva_OJAKJDAJCNN = 0xC8B50D0u;
    static constexpr ::std::uintptr_t kRva_KENFGAHMDOA = 0xC8B5120u;
    static constexpr ::std::uintptr_t kRva_JCNIHCGPEDB = 0xC8B5170u;
    static constexpr ::std::uintptr_t kRva_BOLLKKJJGGF = 0xC8B51F0u;
    static constexpr ::std::uintptr_t kRva_MNBBCAMDGDI = 0xC8B5230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMFHHKJDEE_TypeDefinitionIndex = 71138u;
#pragma pack(push, 1)
class MCMFHHKJDEE : public ::Il2CppObject {
public:
    ::MAOBMOAAFGK* MKPECJPHOEK; // 0x10
    ::RPG::GameCore::StoryLineFloorDataRow* IBPBJBOKKMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StoryLineFloorDataRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StoryLineFloorDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StoryLineFloorDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJAKJDAJCNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJAKJDAJCNN { static constexpr ::std::uintptr_t rva = 0xC8B50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAKJDAJCNN"; using Fn = Fn_OJAKJDAJCNN; };
    ::System::UInt32 OJAKJDAJCNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_OJAKJDAJCNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_OJAKJDAJCNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KENFGAHMDOA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KENFGAHMDOA { static constexpr ::std::uintptr_t rva = 0xC8B5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENFGAHMDOA"; using Fn = Fn_KENFGAHMDOA; };
    ::System::UInt32 KENFGAHMDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_KENFGAHMDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_KENFGAHMDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCNIHCGPEDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JCNIHCGPEDB { static constexpr ::std::uintptr_t rva = 0xC8B5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNIHCGPEDB"; using Fn = Fn_JCNIHCGPEDB; };
    ::System::UInt32 JCNIHCGPEDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_JCNIHCGPEDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_JCNIHCGPEDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOLLKKJJGGF = ::MAOBMOAAFGK* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLLKKJJGGF { static constexpr ::std::uintptr_t rva = 0xC8B51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLLKKJJGGF"; using Fn = Fn_BOLLKKJJGGF; };
    ::MAOBMOAAFGK* BOLLKKJJGGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_BOLLKKJJGGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAOBMOAAFGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_BOLLKKJJGGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBBCAMDGDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNBBCAMDGDI { static constexpr ::std::uintptr_t rva = 0xC8B5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBBCAMDGDI"; using Fn = Fn_MNBBCAMDGDI; };
    ::System::Boolean MNBBCAMDGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMFHHKJDEE_MNBBCAMDGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMFHHKJDEE_MNBBCAMDGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMFHHKJDEE) == 0x20, "MCMFHHKJDEE size mismatch");
static_assert(offsetof(MCMFHHKJDEE, MKPECJPHOEK) == 0x10, "MCMFHHKJDEE.MKPECJPHOEK offset mismatch");
static_assert(offsetof(MCMFHHKJDEE, IBPBJBOKKMF) == 0x18, "MCMFHHKJDEE.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
