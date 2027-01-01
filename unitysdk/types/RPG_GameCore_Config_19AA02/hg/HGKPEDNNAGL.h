#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGKPEDNNAGL_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1EF09660)
#define HGKPEDNNAGL_LBDMMLDLFLD_OFFSET UNITYSDK_OFFSET(0x1EF098B0)
#define HGKPEDNNAGL_ODOIAFEBMLN_OFFSET UNITYSDK_OFFSET(0x1EF09AA0)
#define HGKPEDNNAGL_FICNLFFLNOE_OFFSET UNITYSDK_OFFSET(0x1EF09B20)
#define HGKPEDNNAGL_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x1EF09C30)
#define HGKPEDNNAGL_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x1EF09C40)
#define HGKPEDNNAGL_IOLBAHFDFCH_OFFSET UNITYSDK_OFFSET(0x1EF09CB0)
#define HGKPEDNNAGL_LHAAHDBLEMG_OFFSET UNITYSDK_OFFSET(0x1EF09CF0)
#define HGKPEDNNAGL_MLKOLOKHIKO_OFFSET UNITYSDK_OFFSET(0x1EF09D50)

namespace offsets {
struct HGKPEDNNAGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1EF09660u;
    static constexpr ::std::uintptr_t kRva_LBDMMLDLFLD = 0x1EF098B0u;
    static constexpr ::std::uintptr_t kRva_ODOIAFEBMLN = 0x1EF09AA0u;
    static constexpr ::std::uintptr_t kRva_FICNLFFLNOE = 0x1EF09B20u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x1EF09C30u;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x1EF09C40u;
    static constexpr ::std::uintptr_t kRva_IOLBAHFDFCH = 0x1EF09CB0u;
    static constexpr ::std::uintptr_t kRva_LHAAHDBLEMG = 0x1EF09CF0u;
    static constexpr ::std::uintptr_t kRva_MLKOLOKHIKO = 0x1EF09D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKPEDNNAGL_TypeDefinitionIndex = 25982u;
#pragma pack(push, 1)
class HGKPEDNNAGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFGJEKJHIMB = ::System::Single (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1EF09660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::System::Single KFGJEKJHIMB(::RPG::GameCore::FloatCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBDMMLDLFLD = ::System::Single (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_LBDMMLDLFLD { static constexpr ::std::uintptr_t rva = 0x1EF098B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDMMLDLFLD"; using Fn = Fn_LBDMMLDLFLD; };
    static ::System::Single LBDMMLDLFLD(::RPG::GameCore::FloatCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_LBDMMLDLFLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_LBDMMLDLFLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODOIAFEBMLN = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FloatCurveKeyframe*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_ODOIAFEBMLN { static constexpr ::std::uintptr_t rva = 0x1EF09AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODOIAFEBMLN"; using Fn = Fn_ODOIAFEBMLN; };
    static ::System::Int32 ODOIAFEBMLN(::Il2CppArray<::RPG::GameCore::FloatCurveKeyframe*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_ODOIAFEBMLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FloatCurveKeyframe*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_ODOIAFEBMLN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FICNLFFLNOE = ::System::Single (*)(::RPG::GameCore::FloatCurveKeyframe*, ::RPG::GameCore::FloatCurveKeyframe*, ::System::Single, const ::MethodInfo*);
    struct Hook_FICNLFFLNOE { static constexpr ::std::uintptr_t rva = 0x1EF09B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICNLFFLNOE"; using Fn = Fn_FICNLFFLNOE; };
    static ::System::Single FICNLFFLNOE(::RPG::GameCore::FloatCurveKeyframe* a1, ::RPG::GameCore::FloatCurveKeyframe* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_FICNLFFLNOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurveKeyframe*, ::RPG::GameCore::FloatCurveKeyframe*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_FICNLFFLNOE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x1EF09C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::System::Single HAIHHFOPBLN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x1EF09C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    static ::System::Single HDOFEPFEOEB(::RPG::GameCore::FloatCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_HDOFEPFEOEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOLBAHFDFCH = ::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_IOLBAHFDFCH { static constexpr ::std::uintptr_t rva = 0x1EF09CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLBAHFDFCH"; using Fn = Fn_IOLBAHFDFCH; };
    static ::System::Single IOLBAHFDFCH(::RPG::GameCore::FloatCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_IOLBAHFDFCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_IOLBAHFDFCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHAAHDBLEMG = ::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*);
    struct Hook_LHAAHDBLEMG { static constexpr ::std::uintptr_t rva = 0x1EF09CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAAHDBLEMG"; using Fn = Fn_LHAAHDBLEMG; };
    static ::System::Single LHAAHDBLEMG(::RPG::GameCore::FloatCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_LHAAHDBLEMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::FloatCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_LHAAHDBLEMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLKOLOKHIKO = ::System::Boolean (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKOLOKHIKO { static constexpr ::std::uintptr_t rva = 0x1EF09D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKOLOKHIKO"; using Fn = Fn_MLKOLOKHIKO; };
    static ::System::Boolean MLKOLOKHIKO(::RPG::GameCore::FloatCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKPEDNNAGL_MLKOLOKHIKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FloatCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKPEDNNAGL_MLKOLOKHIKO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKPEDNNAGL) == 0x10, "HGKPEDNNAGL size mismatch");
UNITYSDK_DIAG_POP
