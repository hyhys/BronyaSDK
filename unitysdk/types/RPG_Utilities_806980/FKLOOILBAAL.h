#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define FKLOOILBAAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D89090)
#define FKLOOILBAAL_FIAMPDCCFBH_OFFSET UNITYSDK_OFFSET(0x20D880B0)
#define FKLOOILBAAL_MOBPHKBIILO_OFFSET UNITYSDK_OFFSET(0x20D88300)
#define FKLOOILBAAL_CHMBJAFHKFA_OFFSET UNITYSDK_OFFSET(0x20D88510)
#define FKLOOILBAAL_CHMBJAFHKFA_OFFSET_2 UNITYSDK_OFFSET(0x20D886E0)
#define FKLOOILBAAL_FGOMMMPIELH_OFFSET UNITYSDK_OFFSET(0x20D88770)
#define FKLOOILBAAL_HHPINJFIEMH_OFFSET UNITYSDK_OFFSET(0x20D88990)
#define FKLOOILBAAL_AOPCMDNIALH_OFFSET UNITYSDK_OFFSET(0x20D88C00)
#define FKLOOILBAAL_IFCKJHEDDKJ_OFFSET UNITYSDK_OFFSET(0x20D88DE0)
#define FKLOOILBAAL_EPFPNEOHBED_OFFSET UNITYSDK_OFFSET(0x20D88F80)

namespace offsets {
struct FKLOOILBAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KPMINGLJDOH = 0x9CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D89090u;
    static constexpr ::std::uintptr_t kRva_FIAMPDCCFBH = 0x20D880B0u;
    static constexpr ::std::uintptr_t kRva_MOBPHKBIILO = 0x20D88300u;
    static constexpr ::std::uintptr_t kRva_CHMBJAFHKFA = 0x20D88510u;
    static constexpr ::std::uintptr_t kRva_CHMBJAFHKFA_2 = 0x20D886E0u;
    static constexpr ::std::uintptr_t kRva_FGOMMMPIELH = 0x20D88770u;
    static constexpr ::std::uintptr_t kRva_HHPINJFIEMH = 0x20D88990u;
    static constexpr ::std::uintptr_t kRva_AOPCMDNIALH = 0x20D88C00u;
    static constexpr ::std::uintptr_t kRva_IFCKJHEDDKJ = 0x20D88DE0u;
    static constexpr ::std::uintptr_t kRva_EPFPNEOHBED = 0x20D88F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKLOOILBAAL_TypeDefinitionIndex = 36978u;
#pragma pack(push, 1)
class FKLOOILBAAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::DateTime* StaticGet_KPMINGLJDOH() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(FKLOOILBAAL_TypeDefinitionIndex, 0x9CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D89090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FIAMPDCCFBH = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FIAMPDCCFBH { static constexpr ::std::uintptr_t rva = 0x20D880B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAMPDCCFBH"; using Fn = Fn_FIAMPDCCFBH; };
    static ::Il2CppArray<::System::Byte>* FIAMPDCCFBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_FIAMPDCCFBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_FIAMPDCCFBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOBPHKBIILO = ::System::Byte (*)(::System::Char, const ::MethodInfo*);
    struct Hook_MOBPHKBIILO { static constexpr ::std::uintptr_t rva = 0x20D88300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBPHKBIILO"; using Fn = Fn_MOBPHKBIILO; };
    static ::System::Byte MOBPHKBIILO(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_MOBPHKBIILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_MOBPHKBIILO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHMBJAFHKFA = ::System::Char (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CHMBJAFHKFA { static constexpr ::std::uintptr_t rva = 0x20D88510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMBJAFHKFA"; using Fn = Fn_CHMBJAFHKFA; };
    static ::System::Char CHMBJAFHKFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_CHMBJAFHKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_CHMBJAFHKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHMBJAFHKFA_2 = ::System::Char (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CHMBJAFHKFA_2 { static constexpr ::std::uintptr_t rva = 0x20D886E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMBJAFHKFA"; using Fn = Fn_CHMBJAFHKFA_2; };
    static ::System::Char CHMBJAFHKFA_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_CHMBJAFHKFA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_CHMBJAFHKFA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGOMMMPIELH = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FGOMMMPIELH { static constexpr ::std::uintptr_t rva = 0x20D88770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOMMMPIELH"; using Fn = Fn_FGOMMMPIELH; };
    static ::System::String* FGOMMMPIELH(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_FGOMMMPIELH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_FGOMMMPIELH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHPINJFIEMH = ::System::UInt32 (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_HHPINJFIEMH { static constexpr ::std::uintptr_t rva = 0x20D88990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPINJFIEMH"; using Fn = Fn_HHPINJFIEMH; };
    static ::System::UInt32 HHPINJFIEMH(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_HHPINJFIEMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_HHPINJFIEMH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOPCMDNIALH = ::System::DateTime (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AOPCMDNIALH { static constexpr ::std::uintptr_t rva = 0x20D88C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPCMDNIALH"; using Fn = Fn_AOPCMDNIALH; };
    static ::System::DateTime AOPCMDNIALH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_AOPCMDNIALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_AOPCMDNIALH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFCKJHEDDKJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_IFCKJHEDDKJ { static constexpr ::std::uintptr_t rva = 0x20D88DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCKJHEDDKJ"; using Fn = Fn_IFCKJHEDDKJ; };
    static ::System::Int32 IFCKJHEDDKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_IFCKJHEDDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_IFCKJHEDDKJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EPFPNEOHBED = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_EPFPNEOHBED { static constexpr ::std::uintptr_t rva = 0x20D88F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFPNEOHBED"; using Fn = Fn_EPFPNEOHBED; };
    static ::System::Int32 EPFPNEOHBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOOILBAAL_EPFPNEOHBED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOOILBAAL_EPFPNEOHBED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKLOOILBAAL) == 0x10, "FKLOOILBAAL size mismatch");
UNITYSDK_DIAG_POP
