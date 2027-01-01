#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET UNITYSDK_OFFSET(0xC9FAD70)
#define MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET_2 UNITYSDK_OFFSET(0xC9FADB0)
#define MLFMOGHJCDB_DGOAOLIHLNC_OFFSET UNITYSDK_OFFSET(0xC9FAEB0)
#define MLFMOGHJCDB_DGOAOLIHLNC_OFFSET_2 UNITYSDK_OFFSET(0xC9FAF40)
#define MLFMOGHJCDB_NGPMNBPKNOE_OFFSET UNITYSDK_OFFSET(0xC9FAE60)
#define MLFMOGHJCDB_JGPBMCNHGLF_OFFSET UNITYSDK_OFFSET(0xC9FB050)
#define MLFMOGHJCDB_JLHPEJJABMK_OFFSET UNITYSDK_OFFSET(0xC9FB110)

namespace offsets {
struct MLFMOGHJCDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IAIFNLFGJIJ = 0xC9FAD70u;
    static constexpr ::std::uintptr_t kRva_IAIFNLFGJIJ_2 = 0xC9FADB0u;
    static constexpr ::std::uintptr_t kRva_DGOAOLIHLNC = 0xC9FAEB0u;
    static constexpr ::std::uintptr_t kRva_DGOAOLIHLNC_2 = 0xC9FAF40u;
    static constexpr ::std::uintptr_t kRva_NGPMNBPKNOE = 0xC9FAE60u;
    static constexpr ::std::uintptr_t kRva_JGPBMCNHGLF = 0xC9FB050u;
    static constexpr ::std::uintptr_t kRva_JLHPEJJABMK = 0xC9FB110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLFMOGHJCDB_TypeDefinitionIndex = 76743u;
#pragma pack(push, 1)
class MLFMOGHJCDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IAIFNLFGJIJ = ::MBIMFJCHINA* (*)(const ::MethodInfo*);
    struct Hook_IAIFNLFGJIJ { static constexpr ::std::uintptr_t rva = 0xC9FAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIFNLFGJIJ"; using Fn = Fn_IAIFNLFGJIJ; };
    static ::MBIMFJCHINA* IAIFNLFGJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IAIFNLFGJIJ_2 = ::MBIMFJCHINA* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_IAIFNLFGJIJ_2 { static constexpr ::std::uintptr_t rva = 0xC9FADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIFNLFGJIJ"; using Fn = Fn_IAIFNLFGJIJ_2; };
    static ::MBIMFJCHINA* IAIFNLFGJIJ_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_IAIFNLFGJIJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGOAOLIHLNC = ::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DGOAOLIHLNC { static constexpr ::std::uintptr_t rva = 0xC9FAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOAOLIHLNC"; using Fn = Fn_DGOAOLIHLNC; };
    static ::MBIMFJCHINA* DGOAOLIHLNC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_DGOAOLIHLNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_DGOAOLIHLNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGOAOLIHLNC_2 = ::MBIMFJCHINA* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGOAOLIHLNC_2 { static constexpr ::std::uintptr_t rva = 0xC9FAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOAOLIHLNC"; using Fn = Fn_DGOAOLIHLNC_2; };
    static ::MBIMFJCHINA* DGOAOLIHLNC_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_DGOAOLIHLNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_DGOAOLIHLNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NGPMNBPKNOE = ::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NGPMNBPKNOE { static constexpr ::std::uintptr_t rva = 0xC9FAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPMNBPKNOE"; using Fn = Fn_NGPMNBPKNOE; };
    static ::MBIMFJCHINA* NGPMNBPKNOE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_NGPMNBPKNOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_NGPMNBPKNOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGPBMCNHGLF = ::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JGPBMCNHGLF { static constexpr ::std::uintptr_t rva = 0xC9FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGPBMCNHGLF"; using Fn = Fn_JGPBMCNHGLF; };
    static ::MBIMFJCHINA* JGPBMCNHGLF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_JGPBMCNHGLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_JGPBMCNHGLF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLHPEJJABMK = ::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JLHPEJJABMK { static constexpr ::std::uintptr_t rva = 0xC9FB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHPEJJABMK"; using Fn = Fn_JLHPEJJABMK; };
    static ::MBIMFJCHINA* JLHPEJJABMK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLFMOGHJCDB_JLHPEJJABMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLFMOGHJCDB_JLHPEJJABMK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLFMOGHJCDB) == 0x10, "MLFMOGHJCDB size mismatch");
UNITYSDK_DIAG_POP
