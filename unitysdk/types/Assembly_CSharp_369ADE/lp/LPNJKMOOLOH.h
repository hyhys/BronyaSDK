#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LPNJKMOOLOH_KNANGHAGDAK_OFFSET UNITYSDK_OFFSET(0xC8497F0)
#define LPNJKMOOLOH_BIGCMPGGOKA_OFFSET UNITYSDK_OFFSET(0xC849940)
#define LPNJKMOOLOH_ADGFICINCHC_OFFSET UNITYSDK_OFFSET(0xC849A60)
#define LPNJKMOOLOH_ONBNFHGFMCK_OFFSET UNITYSDK_OFFSET(0xC849BB0)
#define LPNJKMOOLOH_ANMIFCDDEDK_OFFSET UNITYSDK_OFFSET(0xC849CD0)
#define LPNJKMOOLOH_MJPHIPPFEAF_OFFSET UNITYSDK_OFFSET(0xC849DB0)
#define LPNJKMOOLOH_HNDBOFEMNEH_OFFSET UNITYSDK_OFFSET(0xC849E20)

namespace offsets {
struct LPNJKMOOLOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KNANGHAGDAK = 0xC8497F0u;
    static constexpr ::std::uintptr_t kRva_BIGCMPGGOKA = 0xC849940u;
    static constexpr ::std::uintptr_t kRva_ADGFICINCHC = 0xC849A60u;
    static constexpr ::std::uintptr_t kRva_ONBNFHGFMCK = 0xC849BB0u;
    static constexpr ::std::uintptr_t kRva_ANMIFCDDEDK = 0xC849CD0u;
    static constexpr ::std::uintptr_t kRva_MJPHIPPFEAF = 0xC849DB0u;
    static constexpr ::std::uintptr_t kRva_HNDBOFEMNEH = 0xC849E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPNJKMOOLOH_TypeDefinitionIndex = 82111u;
#pragma pack(push, 1)
class LPNJKMOOLOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KNANGHAGDAK = ::RPG::GameCore::FixPoint (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNANGHAGDAK { static constexpr ::std::uintptr_t rva = 0xC8497F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNANGHAGDAK"; using Fn = Fn_KNANGHAGDAK; };
    static ::RPG::GameCore::FixPoint KNANGHAGDAK(::ALMFLCJCHKP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_KNANGHAGDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_KNANGHAGDAK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BIGCMPGGOKA = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BIGCMPGGOKA { static constexpr ::std::uintptr_t rva = 0xC849940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGCMPGGOKA"; using Fn = Fn_BIGCMPGGOKA; };
    static ::System::Void BIGCMPGGOKA(::ALMFLCJCHKP* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_BIGCMPGGOKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_BIGCMPGGOKA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ADGFICINCHC = ::Il2CppObject* (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADGFICINCHC { static constexpr ::std::uintptr_t rva = 0xC849A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGFICINCHC"; using Fn = Fn_ADGFICINCHC; };
    static ::Il2CppObject* ADGFICINCHC(::ALMFLCJCHKP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_ADGFICINCHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_ADGFICINCHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONBNFHGFMCK = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONBNFHGFMCK { static constexpr ::std::uintptr_t rva = 0xC849BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBNFHGFMCK"; using Fn = Fn_ONBNFHGFMCK; };
    static ::System::Void ONBNFHGFMCK(::ALMFLCJCHKP* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_ONBNFHGFMCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_ONBNFHGFMCK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ANMIFCDDEDK = ::System::Boolean (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*);
    struct Hook_ANMIFCDDEDK { static constexpr ::std::uintptr_t rva = 0xC849CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMIFCDDEDK"; using Fn = Fn_ANMIFCDDEDK; };
    static ::System::Boolean ANMIFCDDEDK(::ALMFLCJCHKP* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_ANMIFCDDEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ALMFLCJCHKP*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_ANMIFCDDEDK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MJPHIPPFEAF = ::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MJPHIPPFEAF { static constexpr ::std::uintptr_t rva = 0xC849DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPHIPPFEAF"; using Fn = Fn_MJPHIPPFEAF; };
    static ::System::Void MJPHIPPFEAF(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_MJPHIPPFEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ALMFLCJCHKP*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_MJPHIPPFEAF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HNDBOFEMNEH = ::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_HNDBOFEMNEH { static constexpr ::std::uintptr_t rva = 0xC849E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDBOFEMNEH"; using Fn = Fn_HNDBOFEMNEH; };
    static ::System::Boolean HNDBOFEMNEH(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNJKMOOLOH_HNDBOFEMNEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNJKMOOLOH_HNDBOFEMNEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPNJKMOOLOH) == 0x10, "LPNJKMOOLOH size mismatch");
UNITYSDK_DIAG_POP
