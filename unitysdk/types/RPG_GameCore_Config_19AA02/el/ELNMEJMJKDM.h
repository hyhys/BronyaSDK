#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jj/JJAABNBJMEH.h"

#define ELNMEJMJKDM_PKHKMPPPMLH_OFFSET UNITYSDK_OFFSET(0x1EDF5040)
#define ELNMEJMJKDM_CAHDODOJAHO_OFFSET UNITYSDK_OFFSET(0x1EDF5050)
#define ELNMEJMJKDM_BNOKJNMMLCB_OFFSET UNITYSDK_OFFSET(0x1EDF5060)
#define ELNMEJMJKDM_FHHJLPONEGI_OFFSET UNITYSDK_OFFSET(0x1EDF50B0)

namespace offsets {
struct ELNMEJMJKDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PKHKMPPPMLH = 0x1EDF5040u;
    static constexpr ::std::uintptr_t kRva_CAHDODOJAHO = 0x1EDF5050u;
    static constexpr ::std::uintptr_t kRva_BNOKJNMMLCB = 0x1EDF5060u;
    static constexpr ::std::uintptr_t kRva_FHHJLPONEGI = 0x1EDF50B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELNMEJMJKDM_TypeDefinitionIndex = 10675u;
#pragma pack(push, 1)
class ELNMEJMJKDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKHKMPPPMLH = ::System::Void (*)(::JJAABNBJMEH, const ::MethodInfo*);
    struct Hook_PKHKMPPPMLH { static constexpr ::std::uintptr_t rva = 0x1EDF5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHKMPPPMLH"; using Fn = Fn_PKHKMPPPMLH; };
    static ::System::Void PKHKMPPPMLH(::JJAABNBJMEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNMEJMJKDM_PKHKMPPPMLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JJAABNBJMEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNMEJMJKDM_PKHKMPPPMLH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAHDODOJAHO = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CAHDODOJAHO { static constexpr ::std::uintptr_t rva = 0x1EDF5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHDODOJAHO"; using Fn = Fn_CAHDODOJAHO; };
    static ::System::Int32 CAHDODOJAHO(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNMEJMJKDM_CAHDODOJAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNMEJMJKDM_CAHDODOJAHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BNOKJNMMLCB = ::System::Int32 (*)(::System::String*, ::JJAABNBJMEH, ::System::Int32, const ::MethodInfo*);
    struct Hook_BNOKJNMMLCB { static constexpr ::std::uintptr_t rva = 0x1EDF5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOKJNMMLCB"; using Fn = Fn_BNOKJNMMLCB; };
    static ::System::Int32 BNOKJNMMLCB(::System::String* a1, ::JJAABNBJMEH a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNMEJMJKDM_BNOKJNMMLCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::JJAABNBJMEH, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNMEJMJKDM_BNOKJNMMLCB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHHJLPONEGI = ::System::Int32 (*)(::System::String*, ::JJAABNBJMEH, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHHJLPONEGI { static constexpr ::std::uintptr_t rva = 0x1EDF50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHJLPONEGI"; using Fn = Fn_FHHJLPONEGI; };
    static ::System::Int32 FHHJLPONEGI(::System::String* a1, ::JJAABNBJMEH a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNMEJMJKDM_FHHJLPONEGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::JJAABNBJMEH, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNMEJMJKDM_FHHJLPONEGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELNMEJMJKDM) == 0x10, "ELNMEJMJKDM size mismatch");
UNITYSDK_DIAG_POP
