#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPDOLFOBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC53CDC0)
#define BHPDOLFOBCJ_GET_STEPS_OFFSET UNITYSDK_OFFSET(0xC53CDA0)
#define BHPDOLFOBCJ_SET_STEPS_OFFSET UNITYSDK_OFFSET(0xC53CDB0)

namespace offsets {
struct BHPDOLFOBCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Steps_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53CDC0u;
    static constexpr ::std::uintptr_t kRva_get_Steps = 0xC53CDA0u;
    static constexpr ::std::uintptr_t kRva_set_Steps = 0xC53CDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPDOLFOBCJ_TypeDefinitionIndex = 75692u;
#pragma pack(push, 1)
class BHPDOLFOBCJ : public ::Il2CppObject {
public:
    ::Il2CppList<::MDJOFODHIMD*>* m_Steps_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::MDJOFODHIMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPDOLFOBCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPDOLFOBCJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Steps = ::Il2CppList<::MDJOFODHIMD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Steps { static constexpr ::std::uintptr_t rva = 0xC53CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Steps"; using Fn = Fn_get_Steps; };
    ::Il2CppList<::MDJOFODHIMD*>* get_Steps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPDOLFOBCJ_GET_STEPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MDJOFODHIMD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPDOLFOBCJ_GET_STEPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Steps = ::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*);
    struct Hook_set_Steps { static constexpr ::std::uintptr_t rva = 0xC53CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Steps"; using Fn = Fn_set_Steps; };
    ::System::Void set_Steps(::Il2CppList<::MDJOFODHIMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPDOLFOBCJ_SET_STEPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPDOLFOBCJ_SET_STEPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPDOLFOBCJ) == 0x18, "BHPDOLFOBCJ size mismatch");
static_assert(offsetof(BHPDOLFOBCJ, m_Steps_k_u_BackingField) == 0x10, "BHPDOLFOBCJ.m_Steps_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
