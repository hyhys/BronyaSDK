#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFPMMJFPEBD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E493D80)
#define OFPMMJFPEBD_HOBKJFMBIIE_OFFSET UNITYSDK_OFFSET(0x1E493960)
#define OFPMMJFPEBD_IIBLNDECKMN_OFFSET UNITYSDK_OFFSET(0x1E493C40)
#define OFPMMJFPEBD_IIBLNDECKMN_OFFSET_2 UNITYSDK_OFFSET(0x1E493C90)
#define OFPMMJFPEBD_ICBAPCMGILE_OFFSET UNITYSDK_OFFSET(0x1E493CE0)
#define OFPMMJFPEBD_ICBAPCMGILE_OFFSET_2 UNITYSDK_OFFSET(0x1E493D30)

namespace offsets {
struct OFPMMJFPEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43184u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AEAANNFKGFC = 0x4FB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E493D80u;
    static constexpr ::std::uintptr_t kRva_HOBKJFMBIIE = 0x1E493960u;
    static constexpr ::std::uintptr_t kRva_IIBLNDECKMN = 0x1E493C40u;
    static constexpr ::std::uintptr_t kRva_IIBLNDECKMN_2 = 0x1E493C90u;
    static constexpr ::std::uintptr_t kRva_ICBAPCMGILE = 0x1E493CE0u;
    static constexpr ::std::uintptr_t kRva_ICBAPCMGILE_2 = 0x1E493D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFPMMJFPEBD_TypeDefinitionIndex = 43184u;
#pragma pack(push, 1)
class OFPMMJFPEBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_AEAANNFKGFC() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(OFPMMJFPEBD_TypeDefinitionIndex, 0x4FB00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E493D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HOBKJFMBIIE = ::ECPDFJJNDBI* (*)(::DDENCEMCKLN*, const ::MethodInfo*);
    struct Hook_HOBKJFMBIIE { static constexpr ::std::uintptr_t rva = 0x1E493960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBKJFMBIIE"; using Fn = Fn_HOBKJFMBIIE; };
    static ::ECPDFJJNDBI* HOBKJFMBIIE(::DDENCEMCKLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_HOBKJFMBIIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPDFJJNDBI* (*)(::DDENCEMCKLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_HOBKJFMBIIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIBLNDECKMN = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IIBLNDECKMN { static constexpr ::std::uintptr_t rva = 0x1E493C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBLNDECKMN"; using Fn = Fn_IIBLNDECKMN; };
    static ::System::Int32 IIBLNDECKMN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_IIBLNDECKMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_IIBLNDECKMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIBLNDECKMN_2 = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_IIBLNDECKMN_2 { static constexpr ::std::uintptr_t rva = 0x1E493C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBLNDECKMN"; using Fn = Fn_IIBLNDECKMN_2; };
    static ::System::Int64 IIBLNDECKMN_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_IIBLNDECKMN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_IIBLNDECKMN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICBAPCMGILE = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ICBAPCMGILE { static constexpr ::std::uintptr_t rva = 0x1E493CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICBAPCMGILE"; using Fn = Fn_ICBAPCMGILE; };
    static ::System::Int32 ICBAPCMGILE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_ICBAPCMGILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_ICBAPCMGILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICBAPCMGILE_2 = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ICBAPCMGILE_2 { static constexpr ::std::uintptr_t rva = 0x1E493D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICBAPCMGILE"; using Fn = Fn_ICBAPCMGILE_2; };
    static ::System::Int64 ICBAPCMGILE_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMMJFPEBD_ICBAPCMGILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMMJFPEBD_ICBAPCMGILE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFPMMJFPEBD) == 0x10, "OFPMMJFPEBD size mismatch");
UNITYSDK_DIAG_POP
