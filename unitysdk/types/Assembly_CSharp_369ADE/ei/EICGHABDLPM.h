#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EICGHABDLPM_FDKIMLGCCNK_OFFSET UNITYSDK_OFFSET(0x16EAFA60)

namespace offsets {
struct EICGHABDLPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FDKIMLGCCNK = 0x16EAFA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EICGHABDLPM_TypeDefinitionIndex = 79181u;
#pragma pack(push, 1)
class EICGHABDLPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FDKIMLGCCNK = ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FDKIMLGCCNK { static constexpr ::std::uintptr_t rva = 0x16EAFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKIMLGCCNK"; using Fn = Fn_FDKIMLGCCNK; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* FDKIMLGCCNK(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICGHABDLPM_FDKIMLGCCNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* (*)(::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICGHABDLPM_FDKIMLGCCNK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EICGHABDLPM) == 0x10, "EICGHABDLPM size mismatch");
UNITYSDK_DIAG_POP
