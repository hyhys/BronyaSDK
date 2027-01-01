#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/BNLGDGKIFBH.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/JOOIDILCFAN.h"

#define EFLBCBOICIE_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x1E42B530)
#define EFLBCBOICIE_DCDDKNNINEB_OFFSET_2 UNITYSDK_OFFSET(0x1E42E970)
#define EFLBCBOICIE_KAIGPAOFLEG_OFFSET UNITYSDK_OFFSET(0x1E42D9D0)
#define EFLBCBOICIE_JIEICCEMJEG_OFFSET UNITYSDK_OFFSET(0x1E42E150)
#define EFLBCBOICIE_DHLOMBEFPCJ_OFFSET UNITYSDK_OFFSET(0x1E4313A0)
#define EFLBCBOICIE_KFBOHPJHHAM_OFFSET UNITYSDK_OFFSET(0x1E4316A0)
#define EFLBCBOICIE_HMEOJCHKCOG_OFFSET UNITYSDK_OFFSET(0x1E431870)
#define EFLBCBOICIE_COGKDECFFJH_OFFSET UNITYSDK_OFFSET(0x1E4319D0)
#define EFLBCBOICIE_CGJAMDLAOKB_OFFSET UNITYSDK_OFFSET(0x1E433580)

namespace offsets {
struct EFLBCBOICIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x1E42B530u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB_2 = 0x1E42E970u;
    static constexpr ::std::uintptr_t kRva_KAIGPAOFLEG = 0x1E42D9D0u;
    static constexpr ::std::uintptr_t kRva_JIEICCEMJEG = 0x1E42E150u;
    static constexpr ::std::uintptr_t kRva_DHLOMBEFPCJ = 0x1E4313A0u;
    static constexpr ::std::uintptr_t kRva_KFBOHPJHHAM = 0x1E4316A0u;
    static constexpr ::std::uintptr_t kRva_HMEOJCHKCOG = 0x1E431870u;
    static constexpr ::std::uintptr_t kRva_COGKDECFFJH = 0x1E4319D0u;
    static constexpr ::std::uintptr_t kRva_CGJAMDLAOKB = 0x1E433580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFLBCBOICIE_TypeDefinitionIndex = 43075u;
#pragma pack(push, 1)
class EFLBCBOICIE : public ::Il2CppObject {
public:
    using Section = ::EFLBCBOICIE__Section;
    using u_u_O = ::EFLBCBOICIE__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCDDKNNINEB = ::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x1E42B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    static ::System::Void DCDDKNNINEB(::System::String* a1, ::Il2CppList<::DKNHOGCDNHH*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_DCDDKNNINEB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DCDDKNNINEB_2 = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB_2 { static constexpr ::std::uintptr_t rva = 0x1E42E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB_2; };
    static ::System::Void DCDDKNNINEB_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppList<::DKNHOGCDNHH*>* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_DCDDKNNINEB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_DCDDKNNINEB_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KAIGPAOFLEG = ::Il2CppDictionary<::System::UInt64, ::System::Int32>* (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_KAIGPAOFLEG { static constexpr ::std::uintptr_t rva = 0x1E42D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIGPAOFLEG"; using Fn = Fn_KAIGPAOFLEG; };
    static ::Il2CppDictionary<::System::UInt64, ::System::Int32>* KAIGPAOFLEG(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_KAIGPAOFLEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::System::Int32>* (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_KAIGPAOFLEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIEICCEMJEG = ::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIEICCEMJEG { static constexpr ::std::uintptr_t rva = 0x1E42E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEICCEMJEG"; using Fn = Fn_JIEICCEMJEG; };
    static ::Il2CppDictionary<::System::String*, ::System::Int32>* JIEICCEMJEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_JIEICCEMJEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_JIEICCEMJEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DHLOMBEFPCJ = ::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*);
    struct Hook_DHLOMBEFPCJ { static constexpr ::std::uintptr_t rva = 0x1E4313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLOMBEFPCJ"; using Fn = Fn_DHLOMBEFPCJ; };
    static ::System::Void DHLOMBEFPCJ(::Il2CppList<::DKNHOGCDNHH*>* a1, ::Il2CppArray<::System::Int64>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_DHLOMBEFPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_DHLOMBEFPCJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KFBOHPJHHAM = ::JOOIDILCFAN (*)(::MDIMPDIOOIE*, ::FEMPCEMMCNH*, ::EFLBCBOICIE__Section, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFBOHPJHHAM { static constexpr ::std::uintptr_t rva = 0x1E4316A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBOHPJHHAM"; using Fn = Fn_KFBOHPJHHAM; };
    static ::JOOIDILCFAN KFBOHPJHHAM(::MDIMPDIOOIE* a1, ::FEMPCEMMCNH* a2, ::EFLBCBOICIE__Section a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_KFBOHPJHHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JOOIDILCFAN (*)(::MDIMPDIOOIE*, ::FEMPCEMMCNH*, ::EFLBCBOICIE__Section, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_KFBOHPJHHAM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HMEOJCHKCOG = ::System::Boolean (*)(::MDIMPDIOOIE*, ::FEMPCEMMCNH*, ::EFLBCBOICIE__Section, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_HMEOJCHKCOG { static constexpr ::std::uintptr_t rva = 0x1E431870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEOJCHKCOG"; using Fn = Fn_HMEOJCHKCOG; };
    static ::System::Boolean HMEOJCHKCOG(::MDIMPDIOOIE* a1, ::FEMPCEMMCNH* a2, ::EFLBCBOICIE__Section a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Int32>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_HMEOJCHKCOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDIMPDIOOIE*, ::FEMPCEMMCNH*, ::EFLBCBOICIE__Section, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_HMEOJCHKCOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_COGKDECFFJH = ::FEMPCEMMCNH* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COGKDECFFJH { static constexpr ::std::uintptr_t rva = 0x1E4319D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGKDECFFJH"; using Fn = Fn_COGKDECFFJH; };
    static ::FEMPCEMMCNH* COGKDECFFJH(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_COGKDECFFJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEMPCEMMCNH* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_COGKDECFFJH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CGJAMDLAOKB = ::BNLGDGKIFBH (*)(::OBDNNGAILDC*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook_CGJAMDLAOKB { static constexpr ::std::uintptr_t rva = 0x1E433580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJAMDLAOKB"; using Fn = Fn_CGJAMDLAOKB; };
    static ::BNLGDGKIFBH CGJAMDLAOKB(::OBDNNGAILDC* a1, ::System::Int64 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLBCBOICIE_CGJAMDLAOKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BNLGDGKIFBH (*)(::OBDNNGAILDC*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLBCBOICIE_CGJAMDLAOKB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFLBCBOICIE) == 0x10, "EFLBCBOICIE size mismatch");
UNITYSDK_DIAG_POP
