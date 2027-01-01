#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCFMKKBEGFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30E00)
#define CCFMKKBEGFH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EA30E20)
#define CCFMKKBEGFH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA30F00)

namespace offsets {
struct CCFMKKBEGFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNMOJJIJPOM = 0x10u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA30E00u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EA30E20u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA30F00u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCFMKKBEGFH_TypeDefinitionIndex = 43763u;
#pragma pack(push, 1)
class CCFMKKBEGFH : public ::Il2CppObject {
public:
    ::POHKBAILKGD* CNMOJJIJPOM; // 0x10
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA30E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFMKKBEGFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFMKKBEGFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EA30E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFMKKBEGFH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFMKKBEGFH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA30F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFMKKBEGFH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFMKKBEGFH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCFMKKBEGFH) == 0x20, "CCFMKKBEGFH size mismatch");
static_assert(offsetof(CCFMKKBEGFH, CNMOJJIJPOM) == 0x10, "CCFMKKBEGFH.CNMOJJIJPOM offset mismatch");
static_assert(offsetof(CCFMKKBEGFH, MBKIEFPKECG) == 0x18, "CCFMKKBEGFH.MBKIEFPKECG offset mismatch");
UNITYSDK_DIAG_POP
