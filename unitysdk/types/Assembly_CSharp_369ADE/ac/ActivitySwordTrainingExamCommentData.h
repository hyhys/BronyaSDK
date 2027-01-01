#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F7740)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD7F76C0)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xD7F7750)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0xD7F7850)
#define RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD7F77F0)

namespace RPG::Client {
namespace offsets {
struct ActivitySwordTrainingExamCommentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64533u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommentID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F7740u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD7F76C0u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xD7F7750u;
    static constexpr ::std::uintptr_t kRva_get_Comment = 0xD7F7850u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD7F77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySwordTrainingExamCommentData_TypeDefinitionIndex = 64533u;
#pragma pack(push, 1)
class ActivitySwordTrainingExamCommentData : public ::Il2CppObject {
public:
    ::System::UInt32 CommentID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySwordTrainingExamCommentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD7F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySwordTrainingExamCommentData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySwordTrainingExamCommentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xD7F7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Comment = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comment { static constexpr ::std::uintptr_t rva = 0xD7F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comment"; using Fn = Fn_get_Comment; };
    ::RPG::Client::TextID get_Comment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_COMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_COMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingExamCommentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD7F77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingExamCommentRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingExamCommentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSWORDTRAININGEXAMCOMMENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySwordTrainingExamCommentData) == 0x18, "ActivitySwordTrainingExamCommentData size mismatch");
static_assert(offsetof(ActivitySwordTrainingExamCommentData, CommentID) == 0x10, "ActivitySwordTrainingExamCommentData.CommentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
