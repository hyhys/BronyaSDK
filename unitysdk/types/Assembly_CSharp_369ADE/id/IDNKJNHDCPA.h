#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDNKJNHDCPA_NINMBAJDPDE_OFFSET UNITYSDK_OFFSET(0x179D1290)
#define IDNKJNHDCPA_HLHKAGAKMJG_OFFSET UNITYSDK_OFFSET(0x179D1360)
#define IDNKJNHDCPA_GGMHHFDPLDO_OFFSET UNITYSDK_OFFSET(0x179D1870)
#define IDNKJNHDCPA_CHOOHGPMAFL_OFFSET UNITYSDK_OFFSET(0x179D1B60)
#define IDNKJNHDCPA_CEJPLKJMOEC_OFFSET UNITYSDK_OFFSET(0x179D1DC0)
#define IDNKJNHDCPA_HLHKAGAKMJG_OFFSET_2 UNITYSDK_OFFSET(0x179D2060)
#define IDNKJNHDCPA_NGFIPEAHDJI_OFFSET UNITYSDK_OFFSET(0x179D1610)

namespace offsets {
struct IDNKJNHDCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80597u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NINMBAJDPDE = 0x179D1290u;
    static constexpr ::std::uintptr_t kRva_HLHKAGAKMJG = 0x179D1360u;
    static constexpr ::std::uintptr_t kRva_GGMHHFDPLDO = 0x179D1870u;
    static constexpr ::std::uintptr_t kRva_CHOOHGPMAFL = 0x179D1B60u;
    static constexpr ::std::uintptr_t kRva_CEJPLKJMOEC = 0x179D1DC0u;
    static constexpr ::std::uintptr_t kRva_HLHKAGAKMJG_2 = 0x179D2060u;
    static constexpr ::std::uintptr_t kRva_NGFIPEAHDJI = 0x179D1610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDNKJNHDCPA_TypeDefinitionIndex = 80597u;
#pragma pack(push, 1)
class IDNKJNHDCPA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NINMBAJDPDE = ::System::Void (*)(::NOOHPODHIAA*, const ::MethodInfo*);
    struct Hook_NINMBAJDPDE { static constexpr ::std::uintptr_t rva = 0x179D1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINMBAJDPDE"; using Fn = Fn_NINMBAJDPDE; };
    static ::System::Void NINMBAJDPDE(::NOOHPODHIAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_NINMBAJDPDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NOOHPODHIAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_NINMBAJDPDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLHKAGAKMJG = ::System::Void (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_HLHKAGAKMJG { static constexpr ::std::uintptr_t rva = 0x179D1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHKAGAKMJG"; using Fn = Fn_HLHKAGAKMJG; };
    static ::System::Void HLHKAGAKMJG(::HIOEAKHGILF* a1, ::NOOHPODHIAA* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_HLHKAGAKMJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_HLHKAGAKMJG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GGMHHFDPLDO = ::System::Void (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_GGMHHFDPLDO { static constexpr ::std::uintptr_t rva = 0x179D1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMHHFDPLDO"; using Fn = Fn_GGMHHFDPLDO; };
    static ::System::Void GGMHHFDPLDO(::HIOEAKHGILF* a1, ::NOOHPODHIAA* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_GGMHHFDPLDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_GGMHHFDPLDO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CHOOHGPMAFL = ::System::Boolean (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_CHOOHGPMAFL { static constexpr ::std::uintptr_t rva = 0x179D1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOOHGPMAFL"; using Fn = Fn_CHOOHGPMAFL; };
    static ::System::Boolean CHOOHGPMAFL(::HIOEAKHGILF* a1, ::NOOHPODHIAA* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_CHOOHGPMAFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_CHOOHGPMAFL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CEJPLKJMOEC = ::System::Boolean (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_CEJPLKJMOEC { static constexpr ::std::uintptr_t rva = 0x179D1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJPLKJMOEC"; using Fn = Fn_CEJPLKJMOEC; };
    static ::System::Boolean CEJPLKJMOEC(::HIOEAKHGILF* a1, ::NOOHPODHIAA* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_CEJPLKJMOEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_CEJPLKJMOEC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HLHKAGAKMJG_2 = ::System::Void (*)(::HIOEAKHGILF*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_HLHKAGAKMJG_2 { static constexpr ::std::uintptr_t rva = 0x179D2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHKAGAKMJG"; using Fn = Fn_HLHKAGAKMJG_2; };
    static ::System::Void HLHKAGAKMJG_2(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_HLHKAGAKMJG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HIOEAKHGILF*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_HLHKAGAKMJG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NGFIPEAHDJI = ::System::Boolean (*)(::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_NGFIPEAHDJI { static constexpr ::std::uintptr_t rva = 0x179D1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFIPEAHDJI"; using Fn = Fn_NGFIPEAHDJI; };
    static ::System::Boolean NGFIPEAHDJI(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNKJNHDCPA_NGFIPEAHDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNKJNHDCPA_NGFIPEAHDJI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDNKJNHDCPA) == 0x10, "IDNKJNHDCPA size mismatch");
UNITYSDK_DIAG_POP
