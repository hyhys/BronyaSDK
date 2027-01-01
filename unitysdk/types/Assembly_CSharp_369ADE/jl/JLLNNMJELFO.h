#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLLNNMJELFO_CTOR_OFFSET UNITYSDK_OFFSET(0xC169E80)
#define JLLNNMJELFO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC169F00)
#define JLLNNMJELFO_DPAICEGBONI_OFFSET UNITYSDK_OFFSET(0xC16A000)

namespace offsets {
struct JLLNNMJELFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55745u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC169E80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC169F00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DPAICEGBONI = 0xC16A000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLLNNMJELFO_TypeDefinitionIndex = 55745u;
#pragma pack(push, 1)
class JLLNNMJELFO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JLLNNMJELFO__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NONAIBLAJKA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC169E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NONAIBLAJKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLNNMJELFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NONAIBLAJKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLNNMJELFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC169F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLNNMJELFO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLNNMJELFO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DPAICEGBONI = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::NONAIBLAJKA*, const ::MethodInfo*);
    struct Hook_DPAICEGBONI { static constexpr ::std::uintptr_t rva = 0xC16A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAICEGBONI"; using Fn = Fn_DPAICEGBONI; };
    static ::System::Void DPAICEGBONI(::RPG::GameCore::TaskContext* a1, ::NONAIBLAJKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLLNNMJELFO_DPAICEGBONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::NONAIBLAJKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLLNNMJELFO_DPAICEGBONI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
