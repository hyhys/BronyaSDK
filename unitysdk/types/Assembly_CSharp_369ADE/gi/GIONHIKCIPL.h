#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIONHIKCIPL_CTOR_OFFSET UNITYSDK_OFFSET(0x174E1C70)
#define GIONHIKCIPL_GHHMOJLAOJC_OFFSET UNITYSDK_OFFSET(0x174E14D0)
#define GIONHIKCIPL_BGAJIJALFAG_OFFSET UNITYSDK_OFFSET(0x174E17E0)

namespace offsets {
struct GIONHIKCIPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E1C70u;
    static constexpr ::std::uintptr_t kRva_GHHMOJLAOJC = 0x174E14D0u;
    static constexpr ::std::uintptr_t kRva_BGAJIJALFAG = 0x174E17E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIONHIKCIPL_TypeDefinitionIndex = 64943u;
#pragma pack(push, 1)
class GIONHIKCIPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONHIKCIPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONHIKCIPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHHMOJLAOJC = ::JGCCJFJPPPG* (*)(void*, ::OABLCMFIHIC*, const ::MethodInfo*);
    struct Hook_GHHMOJLAOJC { static constexpr ::std::uintptr_t rva = 0x174E14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHMOJLAOJC"; using Fn = Fn_GHHMOJLAOJC; };
    ::JGCCJFJPPPG* GHHMOJLAOJC(::OABLCMFIHIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONHIKCIPL_GHHMOJLAOJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGCCJFJPPPG* (*)(void*, ::OABLCMFIHIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONHIKCIPL_GHHMOJLAOJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGAJIJALFAG = ::Il2CppList<::GCNEPHHMGLG*>* (*)(void*, ::OABLCMFIHIC*, const ::MethodInfo*);
    struct Hook_BGAJIJALFAG { static constexpr ::std::uintptr_t rva = 0x174E17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGAJIJALFAG"; using Fn = Fn_BGAJIJALFAG; };
    ::Il2CppList<::GCNEPHHMGLG*>* BGAJIJALFAG(::OABLCMFIHIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONHIKCIPL_BGAJIJALFAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GCNEPHHMGLG*>* (*)(void*, ::OABLCMFIHIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONHIKCIPL_BGAJIJALFAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIONHIKCIPL) == 0x10, "GIONHIKCIPL size mismatch");
UNITYSDK_DIAG_POP
