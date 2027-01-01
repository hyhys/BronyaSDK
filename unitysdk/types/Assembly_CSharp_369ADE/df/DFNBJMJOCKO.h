#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFNBJMJOCKO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE28620)
#define DFNBJMJOCKO_IIOLGEEOAPN_OFFSET UNITYSDK_OFFSET(0xFE28630)
#define DFNBJMJOCKO_MJAGCJFLNEK_OFFSET UNITYSDK_OFFSET(0xFE286E0)
#define DFNBJMJOCKO_FANCNPEPOFE_OFFSET UNITYSDK_OFFSET(0xFE23870)
#define DFNBJMJOCKO_MFJLKOBCIGL_OFFSET UNITYSDK_OFFSET(0xFE289D0)

namespace offsets {
struct DFNBJMJOCKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_LFDKOOEALMN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE28620u;
    static constexpr ::std::uintptr_t kRva_IIOLGEEOAPN = 0xFE28630u;
    static constexpr ::std::uintptr_t kRva_MJAGCJFLNEK = 0xFE286E0u;
    static constexpr ::std::uintptr_t kRva_FANCNPEPOFE = 0xFE23870u;
    static constexpr ::std::uintptr_t kRva_MFJLKOBCIGL = 0xFE289D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFNBJMJOCKO_TypeDefinitionIndex = 81334u;
#pragma pack(push, 1)
class DFNBJMJOCKO : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
    ::Il2CppObject* LFDKOOEALMN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE28620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNBJMJOCKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNBJMJOCKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IIOLGEEOAPN = ::LPHINGPIEAJ* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IIOLGEEOAPN { static constexpr ::std::uintptr_t rva = 0xFE28630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOLGEEOAPN"; using Fn = Fn_IIOLGEEOAPN; };
    ::LPHINGPIEAJ* IIOLGEEOAPN(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNBJMJOCKO_IIOLGEEOAPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNBJMJOCKO_IIOLGEEOAPN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MJAGCJFLNEK = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MJAGCJFLNEK { static constexpr ::std::uintptr_t rva = 0xFE286E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJAGCJFLNEK"; using Fn = Fn_MJAGCJFLNEK; };
    ::System::Void MJAGCJFLNEK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNBJMJOCKO_MJAGCJFLNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNBJMJOCKO_MJAGCJFLNEK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FANCNPEPOFE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FANCNPEPOFE { static constexpr ::std::uintptr_t rva = 0xFE23870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANCNPEPOFE"; using Fn = Fn_FANCNPEPOFE; };
    ::System::Boolean FANCNPEPOFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNBJMJOCKO_FANCNPEPOFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNBJMJOCKO_FANCNPEPOFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFJLKOBCIGL = ::Il2CppList<::AJDCLALCDLJ*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFJLKOBCIGL { static constexpr ::std::uintptr_t rva = 0xFE289D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFJLKOBCIGL"; using Fn = Fn_MFJLKOBCIGL; };
    static ::Il2CppList<::AJDCLALCDLJ*>* MFJLKOBCIGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFNBJMJOCKO_MFJLKOBCIGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AJDCLALCDLJ*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFNBJMJOCKO_MFJLKOBCIGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFNBJMJOCKO) == 0x28, "DFNBJMJOCKO size mismatch");
static_assert(offsetof(DFNBJMJOCKO, PDENFEFCAGN) == 0x10, "DFNBJMJOCKO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DFNBJMJOCKO, EEFMDEHLLFI) == 0x18, "DFNBJMJOCKO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DFNBJMJOCKO, LFDKOOEALMN) == 0x20, "DFNBJMJOCKO.LFDKOOEALMN offset mismatch");
UNITYSDK_DIAG_POP
