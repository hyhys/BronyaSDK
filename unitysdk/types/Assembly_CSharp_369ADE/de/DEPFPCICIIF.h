#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEPFPCICIIF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0D260)
#define DEPFPCICIIF_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0xFE0D270)
#define DEPFPCICIIF_AMIMGMIPDBP_OFFSET UNITYSDK_OFFSET(0xFE0D9D0)
#define DEPFPCICIIF_DMLJIFPIDNF_OFFSET UNITYSDK_OFFSET(0xFE0D540)

namespace offsets {
struct DEPFPCICIIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68266u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNFBPFEKELA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0D260u;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0xFE0D270u;
    static constexpr ::std::uintptr_t kRva_AMIMGMIPDBP = 0xFE0D9D0u;
    static constexpr ::std::uintptr_t kRva_DMLJIFPIDNF = 0xFE0D540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEPFPCICIIF_TypeDefinitionIndex = 68266u;
#pragma pack(push, 1)
class DEPFPCICIIF : public ::Il2CppObject {
public:
    ::Il2CppObject* NNFBPFEKELA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPFPCICIIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPFPCICIIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDDOLBNGDAO = ::DEPFPCICIIF* (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0xFE0D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::DEPFPCICIIF* JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPFPCICIIF_JDDOLBNGDAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEPFPCICIIF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPFPCICIIF_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AMIMGMIPDBP = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMIMGMIPDBP { static constexpr ::std::uintptr_t rva = 0xFE0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMIMGMIPDBP"; using Fn = Fn_AMIMGMIPDBP; };
    ::Il2CppObject* AMIMGMIPDBP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPFPCICIIF_AMIMGMIPDBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPFPCICIIF_AMIMGMIPDBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMLJIFPIDNF = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMLJIFPIDNF { static constexpr ::std::uintptr_t rva = 0xFE0D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLJIFPIDNF"; using Fn = Fn_DMLJIFPIDNF; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* DMLJIFPIDNF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPFPCICIIF_DMLJIFPIDNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPFPCICIIF_DMLJIFPIDNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEPFPCICIIF) == 0x18, "DEPFPCICIIF size mismatch");
static_assert(offsetof(DEPFPCICIIF, NNFBPFEKELA) == 0x10, "DEPFPCICIIF.NNFBPFEKELA offset mismatch");
UNITYSDK_DIAG_POP
