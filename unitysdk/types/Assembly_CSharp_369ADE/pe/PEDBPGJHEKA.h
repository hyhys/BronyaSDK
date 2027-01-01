#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEDBPGJHEKA_AHNEFBDABJC_OFFSET UNITYSDK_OFFSET(0xD1897E0)
#define PEDBPGJHEKA_NHKPAGBBPMD_OFFSET UNITYSDK_OFFSET(0xD189A60)
#define PEDBPGJHEKA_LHGEKNMDJLP_OFFSET UNITYSDK_OFFSET(0xD189C40)

namespace offsets {
struct PEDBPGJHEKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AHNEFBDABJC = 0xD1897E0u;
    static constexpr ::std::uintptr_t kRva_NHKPAGBBPMD = 0xD189A60u;
    static constexpr ::std::uintptr_t kRva_LHGEKNMDJLP = 0xD189C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEDBPGJHEKA_TypeDefinitionIndex = 86175u;
#pragma pack(push, 1)
class PEDBPGJHEKA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AHNEFBDABJC = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHNEFBDABJC { static constexpr ::std::uintptr_t rva = 0xD1897E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNEFBDABJC"; using Fn = Fn_AHNEFBDABJC; };
    static ::System::UInt32 AHNEFBDABJC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDBPGJHEKA_AHNEFBDABJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDBPGJHEKA_AHNEFBDABJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHKPAGBBPMD = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_NHKPAGBBPMD { static constexpr ::std::uintptr_t rva = 0xD189A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKPAGBBPMD"; using Fn = Fn_NHKPAGBBPMD; };
    static ::System::Boolean NHKPAGBBPMD(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::Il2CppList<::System::UInt32>* a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDBPGJHEKA_NHKPAGBBPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDBPGJHEKA_NHKPAGBBPMD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LHGEKNMDJLP = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_LHGEKNMDJLP { static constexpr ::std::uintptr_t rva = 0xD189C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGEKNMDJLP"; using Fn = Fn_LHGEKNMDJLP; };
    static ::System::Void LHGEKNMDJLP(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDBPGJHEKA_LHGEKNMDJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDBPGJHEKA_LHGEKNMDJLP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEDBPGJHEKA) == 0x10, "PEDBPGJHEKA size mismatch");
UNITYSDK_DIAG_POP
