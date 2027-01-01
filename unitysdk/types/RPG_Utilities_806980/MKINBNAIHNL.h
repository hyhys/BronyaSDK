#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKINBNAIHNL_JBCFPAEELBL_OFFSET UNITYSDK_OFFSET(0x20DB7D70)
#define MKINBNAIHNL_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0x20DB7D90)
#define MKINBNAIHNL_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x20DB7DC0)
#define MKINBNAIHNL_CJDNCBHLOGD_OFFSET_2 UNITYSDK_OFFSET(0x20DB7E00)
#define MKINBNAIHNL_FMOOJPKOMFG_OFFSET UNITYSDK_OFFSET(0x20DB7E20)
#define MKINBNAIHNL_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0x20DB7E70)
#define MKINBNAIHNL_GDGGKDHHFFE_OFFSET UNITYSDK_OFFSET(0x20DB7F10)

namespace offsets {
struct MKINBNAIHNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JBCFPAEELBL = 0x20DB7D70u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0x20DB7D90u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x20DB7DC0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD_2 = 0x20DB7E00u;
    static constexpr ::std::uintptr_t kRva_FMOOJPKOMFG = 0x20DB7E20u;
    static constexpr ::std::uintptr_t kRva_IJKPJINOHHF = 0x20DB7E70u;
    static constexpr ::std::uintptr_t kRva_GDGGKDHHFFE = 0x20DB7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKINBNAIHNL_TypeDefinitionIndex = 36883u;
#pragma pack(push, 1)
class MKINBNAIHNL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JBCFPAEELBL = ::System::Int32 (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_JBCFPAEELBL { static constexpr ::std::uintptr_t rva = 0x20DB7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCFPAEELBL"; using Fn = Fn_JBCFPAEELBL; };
    static ::System::Int32 JBCFPAEELBL(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_JBCFPAEELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_JBCFPAEELBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::System::Byte* (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0x20DB7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    static ::System::Byte* AEOIKFNKAAP(::System::Byte* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_AEOIKFNKAAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x20DB7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    static ::System::Int32 CJDNCBHLOGD(::System::Byte* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_CJDNCBHLOGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD_2 = ::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD_2 { static constexpr ::std::uintptr_t rva = 0x20DB7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD_2; };
    static ::System::Int32 CJDNCBHLOGD_2(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_CJDNCBHLOGD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_CJDNCBHLOGD_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMOOJPKOMFG = ::System::Byte* (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_FMOOJPKOMFG { static constexpr ::std::uintptr_t rva = 0x20DB7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOOJPKOMFG"; using Fn = Fn_FMOOJPKOMFG; };
    static ::System::Byte* FMOOJPKOMFG(::System::Byte* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_FMOOJPKOMFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_FMOOJPKOMFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJKPJINOHHF = ::System::String* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_IJKPJINOHHF { static constexpr ::std::uintptr_t rva = 0x20DB7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKPJINOHHF"; using Fn = Fn_IJKPJINOHHF; };
    static ::System::String* IJKPJINOHHF(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_IJKPJINOHHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_IJKPJINOHHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDGGKDHHFFE = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GDGGKDHHFFE { static constexpr ::std::uintptr_t rva = 0x20DB7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGGKDHHFFE"; using Fn = Fn_GDGGKDHHFFE; };
    static ::Il2CppArray<::System::Byte>* GDGGKDHHFFE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINBNAIHNL_GDGGKDHHFFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINBNAIHNL_GDGGKDHHFFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKINBNAIHNL) == 0x10, "MKINBNAIHNL size mismatch");
UNITYSDK_DIAG_POP
