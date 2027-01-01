#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOCIFDEKNLA_CTOR_OFFSET UNITYSDK_OFFSET(0x178928F0)
#define HOCIFDEKNLA_LPEMIHCDFNG_OFFSET UNITYSDK_OFFSET(0x17892460)
#define HOCIFDEKNLA_MGOGMCPGDIO_OFFSET UNITYSDK_OFFSET(0x178924F0)
#define HOCIFDEKNLA_CBGFKLMPCCG_OFFSET UNITYSDK_OFFSET(0x17892720)
#define HOCIFDEKNLA_OAFEGLNIEBO_OFFSET UNITYSDK_OFFSET(0x17892870)

namespace offsets {
struct HOCIFDEKNLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178928F0u;
    static constexpr ::std::uintptr_t kRva_LPEMIHCDFNG = 0x17892460u;
    static constexpr ::std::uintptr_t kRva_MGOGMCPGDIO = 0x178924F0u;
    static constexpr ::std::uintptr_t kRva_CBGFKLMPCCG = 0x17892720u;
    static constexpr ::std::uintptr_t kRva_OAFEGLNIEBO = 0x17892870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOCIFDEKNLA_TypeDefinitionIndex = 76286u;
#pragma pack(push, 1)
class HOCIFDEKNLA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178928F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCIFDEKNLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCIFDEKNLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPEMIHCDFNG = ::TMPro::TMP_FontAsset* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LPEMIHCDFNG { static constexpr ::std::uintptr_t rva = 0x17892460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEMIHCDFNG"; using Fn = Fn_LPEMIHCDFNG; };
    static ::TMPro::TMP_FontAsset* LPEMIHCDFNG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCIFDEKNLA_LPEMIHCDFNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCIFDEKNLA_LPEMIHCDFNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MGOGMCPGDIO = ::TMPro::TMP_FontAsset* (*)(::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_MGOGMCPGDIO { static constexpr ::std::uintptr_t rva = 0x178924F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOGMCPGDIO"; using Fn = Fn_MGOGMCPGDIO; };
    static ::TMPro::TMP_FontAsset* MGOGMCPGDIO(::System::String* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCIFDEKNLA_MGOGMCPGDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCIFDEKNLA_MGOGMCPGDIO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CBGFKLMPCCG = ::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*);
    struct Hook_CBGFKLMPCCG { static constexpr ::std::uintptr_t rva = 0x17892720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGFKLMPCCG"; using Fn = Fn_CBGFKLMPCCG; };
    static ::TMPro::TMP_FontAsset* CBGFKLMPCCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCIFDEKNLA_CBGFKLMPCCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCIFDEKNLA_CBGFKLMPCCG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OAFEGLNIEBO = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OAFEGLNIEBO { static constexpr ::std::uintptr_t rva = 0x17892870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFEGLNIEBO"; using Fn = Fn_OAFEGLNIEBO; };
    static ::System::String* OAFEGLNIEBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCIFDEKNLA_OAFEGLNIEBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCIFDEKNLA_OAFEGLNIEBO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOCIFDEKNLA) == 0x10, "HOCIFDEKNLA size mismatch");
UNITYSDK_DIAG_POP
