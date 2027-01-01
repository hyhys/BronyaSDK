#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGNPINAPOG_CTOR_OFFSET UNITYSDK_OFFSET(0x17704990)
#define HEGNPINAPOG_GET_NEEDRELOADOPERATIONS_OFFSET UNITYSDK_OFFSET(0x17704800)
#define HEGNPINAPOG_SET_NEEDRELOADOPERATIONS_OFFSET UNITYSDK_OFFSET(0x17704810)
#define HEGNPINAPOG_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0x17704820)

namespace offsets {
struct HEGNPINAPOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedReloadOperations_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17704990u;
    static constexpr ::std::uintptr_t kRva_get_NeedReloadOperations = 0x17704800u;
    static constexpr ::std::uintptr_t kRva_set_NeedReloadOperations = 0x17704810u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0x17704820u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGNPINAPOG_TypeDefinitionIndex = 75725u;
#pragma pack(push, 1)
class HEGNPINAPOG : public ::Il2CppObject {
public:
    ::System::Boolean m_NeedReloadOperations_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17704990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNPINAPOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNPINAPOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedReloadOperations = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedReloadOperations { static constexpr ::std::uintptr_t rva = 0x17704800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedReloadOperations"; using Fn = Fn_get_NeedReloadOperations; };
    ::System::Boolean get_NeedReloadOperations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNPINAPOG_GET_NEEDRELOADOPERATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNPINAPOG_GET_NEEDRELOADOPERATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedReloadOperations = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedReloadOperations { static constexpr ::std::uintptr_t rva = 0x17704810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedReloadOperations"; using Fn = Fn_set_NeedReloadOperations; };
    ::System::Void set_NeedReloadOperations(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNPINAPOG_SET_NEEDRELOADOPERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNPINAPOG_SET_NEEDRELOADOPERATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0x17704820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::DMDPOFBLBIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNPINAPOG_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNPINAPOG_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::DMDPOFBLBIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGNPINAPOG) == 0x18, "HEGNPINAPOG size mismatch");
static_assert(offsetof(HEGNPINAPOG, m_NeedReloadOperations_k_u_BackingField) == 0x10, "HEGNPINAPOG.m_NeedReloadOperations_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
