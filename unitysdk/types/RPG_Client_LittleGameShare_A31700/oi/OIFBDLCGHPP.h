#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIFBDLCGHPP_HNABIJCBHNO_OFFSET UNITYSDK_OFFSET(0x1E794400)

namespace offsets {
struct OIFBDLCGHPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HNABIJCBHNO = 0x1E794400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIFBDLCGHPP_TypeDefinitionIndex = 38860u;
#pragma pack(push, 1)
class OIFBDLCGHPP : public ::Il2CppObject {
public:
    using PCAGNGMLGKP = ::OIFBDLCGHPP__PCAGNGMLGKP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HNABIJCBHNO = ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* (*)(::OIFBDLCGHPP__PCAGNGMLGKP*, const ::MethodInfo*);
    struct Hook_HNABIJCBHNO { static constexpr ::std::uintptr_t rva = 0x1E794400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNABIJCBHNO"; using Fn = Fn_HNABIJCBHNO; };
    static ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* HNABIJCBHNO(::OIFBDLCGHPP__PCAGNGMLGKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFBDLCGHPP_HNABIJCBHNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* (*)(::OIFBDLCGHPP__PCAGNGMLGKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFBDLCGHPP_HNABIJCBHNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIFBDLCGHPP) == 0x10, "OIFBDLCGHPP size mismatch");
UNITYSDK_DIAG_POP
