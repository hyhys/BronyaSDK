#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMAOCFPGPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE81A90)
#define IMAOCFPGPMJ_FDIIOHKEHGC_OFFSET UNITYSDK_OFFSET(0xBE81770)
#define IMAOCFPGPMJ_NBHEGAMECHE_OFFSET UNITYSDK_OFFSET(0xBE81860)
#define IMAOCFPGPMJ_OENAMINOLLF_OFFSET UNITYSDK_OFFSET(0xBE819B0)
#define IMAOCFPGPMJ_AOFJMKMBJJF_OFFSET UNITYSDK_OFFSET(0xBE819F0)

namespace offsets {
struct IMAOCFPGPMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE81A90u;
    static constexpr ::std::uintptr_t kRva_FDIIOHKEHGC = 0xBE81770u;
    static constexpr ::std::uintptr_t kRva_NBHEGAMECHE = 0xBE81860u;
    static constexpr ::std::uintptr_t kRva_OENAMINOLLF = 0xBE819B0u;
    static constexpr ::std::uintptr_t kRva_AOFJMKMBJJF = 0xBE819F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMAOCFPGPMJ_TypeDefinitionIndex = 72643u;
#pragma pack(push, 1)
class IMAOCFPGPMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE81A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAOCFPGPMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAOCFPGPMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDIIOHKEHGC = ::System::IntPtr (*)(::System::IntPtr, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FDIIOHKEHGC { static constexpr ::std::uintptr_t rva = 0xBE81770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIIOHKEHGC"; using Fn = Fn_FDIIOHKEHGC; };
    static ::System::IntPtr FDIIOHKEHGC(::System::IntPtr a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAOCFPGPMJ_FDIIOHKEHGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAOCFPGPMJ_FDIIOHKEHGC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NBHEGAMECHE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NBHEGAMECHE { static constexpr ::std::uintptr_t rva = 0xBE81860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHEGAMECHE"; using Fn = Fn_NBHEGAMECHE; };
    static ::System::Boolean NBHEGAMECHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAOCFPGPMJ_NBHEGAMECHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAOCFPGPMJ_NBHEGAMECHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OENAMINOLLF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OENAMINOLLF { static constexpr ::std::uintptr_t rva = 0xBE819B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENAMINOLLF"; using Fn = Fn_OENAMINOLLF; };
    static ::System::String* OENAMINOLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAOCFPGPMJ_OENAMINOLLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAOCFPGPMJ_OENAMINOLLF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AOFJMKMBJJF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_AOFJMKMBJJF { static constexpr ::std::uintptr_t rva = 0xBE819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFJMKMBJJF"; using Fn = Fn_AOFJMKMBJJF; };
    static ::System::String* AOFJMKMBJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAOCFPGPMJ_AOFJMKMBJJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAOCFPGPMJ_AOFJMKMBJJF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMAOCFPGPMJ) == 0x10, "IMAOCFPGPMJ size mismatch");
UNITYSDK_DIAG_POP
