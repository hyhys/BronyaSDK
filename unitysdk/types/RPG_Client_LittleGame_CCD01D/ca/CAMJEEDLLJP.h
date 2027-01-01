#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAMJEEDLLJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30190)
#define CAMJEEDLLJP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA30260)
#define CAMJEEDLLJP_CPPKCJJBLIB_OFFSET UNITYSDK_OFFSET(0x1EA30430)
#define CAMJEEDLLJP_KINJMINKEEI_OFFSET UNITYSDK_OFFSET(0x1EA30C30)

namespace offsets {
struct CAMJEEDLLJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43932u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_CDBPBFBMKPP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA30190u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA30260u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CPPKCJJBLIB = 0x1EA30430u;
    static constexpr ::std::uintptr_t kRva_KINJMINKEEI = 0x1EA30C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAMJEEDLLJP_TypeDefinitionIndex = 43932u;
#pragma pack(push, 1)
class CAMJEEDLLJP : public ::Il2CppObject {
public:
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::System::UInt32 CDBPBFBMKPP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA30190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMJEEDLLJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMJEEDLLJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA30260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMJEEDLLJP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMJEEDLLJP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CPPKCJJBLIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPPKCJJBLIB { static constexpr ::std::uintptr_t rva = 0x1EA30430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPKCJJBLIB"; using Fn = Fn_CPPKCJJBLIB; };
    ::System::Void CPPKCJJBLIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMJEEDLLJP_CPPKCJJBLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMJEEDLLJP_CPPKCJJBLIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KINJMINKEEI = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KINJMINKEEI { static constexpr ::std::uintptr_t rva = 0x1EA30C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINJMINKEEI"; using Fn = Fn_KINJMINKEEI; };
    ::System::Boolean KINJMINKEEI(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMJEEDLLJP_KINJMINKEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMJEEDLLJP_KINJMINKEEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAMJEEDLLJP) == 0x28, "CAMJEEDLLJP size mismatch");
static_assert(offsetof(CAMJEEDLLJP, PDENFEFCAGN) == 0x10, "CAMJEEDLLJP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CAMJEEDLLJP, FKINCGODJEP) == 0x18, "CAMJEEDLLJP.FKINCGODJEP offset mismatch");
static_assert(offsetof(CAMJEEDLLJP, CDBPBFBMKPP) == 0x20, "CAMJEEDLLJP.CDBPBFBMKPP offset mismatch");
UNITYSDK_DIAG_POP
